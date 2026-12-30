// name: AlignedBlock_Free  // src: GUESS (confidence: medium) (recovers base from header at a2-8 for large blocks, validates offset, then tail-calls a dealloc with)
// sub_140117850: aligned-block base recovery (size>=0x1000 header check) then tail-call sub_1415a743c(base, size)
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" long long sub_140117850(void* a1, char* buffer /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
  unsigned long long sz = count << 4;
  char* base = buffer;
  if (sz >= 0x1000) {
    unsigned long long h = *(unsigned long long*)(buffer - 8);
    sz += 0x27;
    if (((unsigned long long)buffer - h - 16) > 0x1f)
      _invalid_parameter_noinfo_noreturn();
    base = (char*)h;
  }
  return ((long long (*)(void*, unsigned long long))operator_delete_sized)(base, sz);
}
