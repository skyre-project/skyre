// name: CopyBackwardMarketplaceContent  // src: GUESS (confidence: medium) (loops from end backward by 0x170 per step, assigning each element via MarketplaceContent::operator=,)
// sub_140141fd0: walk back 0x170-byte records from a2 to a1, calling sub_1415bd0a0 per step; returns adjusted a3.
extern "C" void MarketplaceContent_assign(void* a, void* b);  // 1415bd0a0
extern "C" void* sub_140141fd0(char* rangeBegin /* src: GUESS (medium) */, char* rangeEnd /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
  char* i;
  for (i = rangeEnd; i != rangeBegin; MarketplaceContent_assign(object, i)) {
    i -= 0x170;
    object -= 0x170;
  }
  return object;
}
