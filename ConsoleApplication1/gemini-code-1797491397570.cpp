template<typename... Args>
constexpr bool f1(Args... args) {
    return (args && ...);
}

template<typename... Args>
constexpr bool f2(Args... args) {
    return (args || ...);
}

constexpr bool r1 = f1();
constexpr bool r2 = f2();