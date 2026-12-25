// name: ReleaseItemArray  // src: GUESS (confidence: low) (loops count times over a 0x28-stride array from *p, calling a release routine per element)
// sub_1401122e0 -- release count items of stride 0x28 via sub_140110390 (count arg)
extern "C" void ReleaseBuffers_10390(void* p);  // 140110390

extern "C" void sub_1401122e0(long long* p, void* unused, unsigned int count) {
  if (count != 0) {
    long long cur = *p;
    unsigned long long n = count;
    do {
      ReleaseBuffers_10390((void*)cur);
      cur += 0x28;
      n--;
    } while (n != 0);
  }
}
