// name: DestroyStaticElementRange  // src: GUESS (confidence: low) (loops over a begin/end pointer pair with stride 0x170, calling one per-element routine; static_init )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140120310: iterate array [a1[0], a1[1]) with stride 0x170, calling sub_1415bdb80 on each element
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80

extern "C" void sub_140120310(char** range /* src: GUESS (medium) */) {
    char* last = range[1];
    for (char* i = range[0]; i != last; i += 0x170)
        MarketplaceContent_dtor_bdb80(i);
}
