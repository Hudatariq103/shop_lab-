# Shop Lab: Shopping Cart with Provider

A small Flutter shopping app built for the **Mobile Computing** course (Lab 12). It shows how to share state between screens using the **Provider** package and `ChangeNotifier`.

## Features

- **Products screen** with four products, each with an **Add** button
- **Live cart counter** in the app bar, shown as `Cart (n)`
- **Cart screen** listing the chosen products and the total price
- **Automatic 10% discount** when the total is over 100
- State shared across both screens, so the count stays correct when you navigate back and forth

## Products

| Product    | Price |
|------------|-------|
| Book       | $30   |
| Headphones | $80   |
| Pen        | $5    |
| Bag        | $45   |

## How the Discount Works

The cart adds up all item prices. If the sum is greater than 100, it multiplies by 0.9 (10% off).

| Items in cart          | Sum  | Total shown |
|------------------------|------|-------------|
| Book                   | 30   | $30.00      |
| Book + Headphones      | 110  | $99.00      |
| Book + Headphones + Bag | 155 | $139.50     |

## Concepts Covered

- Creating a model class with `ChangeNotifier`
- Providing it once with `ChangeNotifierProvider`, above `MaterialApp`
- Displaying data with `context.watch`
- Triggering actions with `context.read`
- Keeping business rules (the discount) in the model, not in the widgets

## How It Works

```
Tap "Add"
  -> context.read<CartModel>().add(product)
  -> product is added to the cart list
  -> notifyListeners() signals the change
  -> widgets using context.watch rebuild
  -> app bar shows the new count, cart screen shows the new total
```

## Project Structure

```
shop_lab/
├── lib/
│   └── main.dart      # Product, CartModel, MyApp, ProductsScreen, CartScreen
├── pubspec.yaml
└── README.md
```

Inside `main.dart`, the code is organised as:

- **`Product` and `CartModel`**: business logic (cart list, count, total, discount, add, remove)
- **`MyApp`, `ProductsScreen`, `CartScreen`**: UI only

## Getting Started

### Prerequisites

- [Flutter SDK](https://docs.flutter.dev/get-started/install)
- VS Code or Android Studio
- An emulator, a physical device, or Chrome

### Run the project

```bash
git clone https://github.com/Hudatariq103/shop_lab-.git
cd shop_lab-
flutter pub get
flutter run
```

To run in a specific browser or platform:

```bash
flutter run -d chrome
flutter run -d windows
```

## Dependencies

- [provider](https://pub.dev/packages/provider) `^6.1.2`

## Possible Improvements

- Add a remove button on the cart screen (the `remove` method already exists in `CartModel`)
- Add a 20% discount for orders of 200 or more, by changing only `CartModel`
- Split `CartModel` and `Product` into `lib/cart_model.dart`

## Course Info

- **Course:** Mobile Computing
- **Lab:** 12, Shopping Cart with Provider (State Management)
- **Tools:** Flutter, Dart, VS Code

## Author

**Huda Tariq**
GitHub: [@Hudatariq103](https://github.com/Hudatariq103)