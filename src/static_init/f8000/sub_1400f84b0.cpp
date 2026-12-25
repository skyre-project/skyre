// name: BethesdaNet_InitCountryCodeTable  // src: GUESS (confidence: medium) (CRT$XCU initialiser; retail builds the country-code table; this stub returns 0)
// sub_1400f84b0 -- .CRT$XCU static initialiser of a Bethesda.net library global
// Bethesda.net stub: retail: sub_141314070(&tag, &DAT_143358040) builds the library's country-code table (a
// 1,168-line table constructor) and atexit(sub_1417b8ca0) registers its destructor. This does neither. The table's
// only reader is the country lookup behind sub_141257eb0, which is stubbed.
extern "C" int sub_1400f84b0(void) {
    return 0;
}
