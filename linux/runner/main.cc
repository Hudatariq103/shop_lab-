#include <flutter_linux/flutter_linux.h>
#include <gtk/gtk.h>

int main(int argc, char** argv) {
  gtk_init(&argc, &argv);
  g_autoptr(FlDartProject) project = fl_dart_project_new();
  fl_dart_project_set_dart_entrypoint_arguments(project, argv + 1);
  GtkWidget* window = gtk_window_new();
  gtk_window_set_title(GTK_WINDOW(window), "shop_lab");
  gtk_window_set_default_size(GTK_WINDOW(window), 1280, 720);
  g_autoptr(FlView) view = fl_view_new(project);
  gtk_container_add(GTK_CONTAINER(window), GTK_WIDGET(view));
  gtk_widget_show_all(window);
  gtk_widget_grab_focus(GTK_WIDGET(view));
  gtk_main();
  return 0;
}
