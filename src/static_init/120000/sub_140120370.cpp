// name: DestroyStaticArray  // src: GUESS (confidence: medium) (loops from begin to end pointer with 0xF8 stride, calling a per-element routine; looks like a global)
extern "C" void MarketplaceContentCollection_dtor_bfad0(char* self) noexcept;  // 1415bfad0

extern "C" void sub_140120370(char** rangeBounds /* src: GUESS (medium) */) {
  char* end = rangeBounds[1];
  for (char* i = rangeBounds[0]; i != end; i += 0xF8)
    MarketplaceContentCollection_dtor_bfad0(i);
}
