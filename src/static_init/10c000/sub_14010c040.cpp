// name: ~Static_ReleaseMemberRef  // src: GUESS (confidence: low) (null-checks p[1] and releases it via sub_14010bd30, then returns p; looks like a destructor-style cl)
// sub_14010c040 -- if (p->+8) release(p->+8); return p
extern "C" void SharedPtrControlBlock_Decref(void* p);  // 14010bd30

extern "C" long long* sub_14010c040(long long* p) {
  if (p[1] != 0) {
    SharedPtrControlBlock_Decref((void*)p[1]);
  }
  return p;
}
