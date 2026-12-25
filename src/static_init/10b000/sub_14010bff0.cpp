// name: ReleaseControlBlockRange  // src: GUESS (confidence: low) (loops count entries at 16-byte stride from *p+8, releasing each nonnull control pointer via sub_1401)
// sub_14010bff0 -- release first N ctrl ptrs (16-byte stride, count arg)
extern "C" void SharedPtrControlBlock_Decref(void* p);  // 14010bd30

extern "C" void sub_14010bff0(long long* p, void* unused, unsigned int count) {
  if (count != 0) {
    long long* q = (long long*)(*p + 8);
    unsigned long long n = count;
    do {
      if (*q != 0) {
        SharedPtrControlBlock_Decref((void*)*q);
      }
      q += 2;
      n--;
    } while (n != 0);
  }
}
