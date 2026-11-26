# Shop Lab — Flutter Shopping Cart

This archive includes the Dart app, Provider dependency, and platform folders for Android, iOS, web, Windows, Linux, and macOS.

## Run on your Windows machine
1. Extract the ZIP.
2. Open the `shop_lab` folder in VS Code.
3. In the terminal, run:

```powershell
flutter pub get
flutter run
```

If Flutter reports that a platform's generated runner files are missing, regenerate the platform scaffolding from the project root:

```powershell
flutter create . --platforms=android,web,windows
```

Then run `flutter pub get` and `flutter run` again.

## State management
The app uses Provider (`provider: ^6.1.2`) with `ChangeNotifierProvider`, `context.watch`, `context.read`, and `notifyListeners`. Both app screens and product cards are `StatelessWidget`s.

Product images load from the internet, so an internet connection is required to display them.
