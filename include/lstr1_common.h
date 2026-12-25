// Shared helper types for the lstr1 header (localized-string reader closure).
#pragma once
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long BSFixedString_Release(char** p);  // 140eb1100: BSFixedString release
extern "C" char** BSFixedString_assign_b11e0(char** dst, char** src);  // 140eb11e0: BSFixedString assign
extern "C" void sub_14020e710(void* elem);                        // path element ctor
extern "C" void EmptyElementDestructor_0ed20(void* elem);  // 14020ed20: path element dtor (nullsub)
extern "C" void EHVectorConstructorIterator(void* arr, unsigned long long size, long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* arr, unsigned long long size, int count, void (*dtor)(void*));  // 1415a7e5c
extern "C" unsigned PersistentStringInfo_ctor(char** name, const char* ext);  // 140210ea0
extern "C" bool BTree_FindWithPath(void* tree, void* path, unsigned long long* key);  // 14020f560

namespace {
// BSFixedString handle with release-on-scope-exit (sub_140eb1100).
struct FS {
  char* p;
  FS() {}
  ~FS() { BSFixedString_Release(&p); }
};
// B-tree search path: 4 levels of {node, aux}, per-level index, depth.
struct LPath {
  struct E { void* node; void* aux; } lv[4];
  unsigned idx[4];
  unsigned depth;
  LPath() {
    EHVectorConstructorIterator(lv, 0x10, 4, sub_14020e710, EmptyElementDestructor_0ed20);
    idx[0] = 0; idx[1] = 0; idx[2] = 0; idx[3] = 0; depth = 0;
  }
  ~LPath() { CRT_EHVectorDestructorIterator(lv, 0x10, 4, EmptyElementDestructor_0ed20); }
  void Clear() {
    unsigned n = depth;
    if (n) {
      unsigned i = n - 1;
      unsigned t;
      do {
        lv[i].aux = 0;
        idx[i] = 0;
        t = i;
        i = i - 1;
      } while (t);
      depth = 0;
    }
  }
};
}
