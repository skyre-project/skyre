// array_allocator_pair_statics.h -- 3-pair {A,B} global used by the function-local-static getter family (sub_1402fb8f0 / sub_140cdeea0).
#pragma once
#include <new>
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
void BSTArrayHeapAllocator_dtor(void*);
void BSTArrayBase_dtor_e0ca0(void*);
}
namespace {
struct PairA { char b[16]; __forceinline PairA() { BSTArrayHeapAllocator_ctor(this); } __forceinline ~PairA() { BSTArrayHeapAllocator_dtor(this); } };
struct PairB { char b[8]; __forceinline PairB() { BSTArrayBase_ctor(this); } __forceinline ~PairB() { BSTArrayBase_dtor_e0ca0(this); } };
struct Pairs3 {
  PairA a0; PairB b0; PairA a1; PairB b1; PairA a2; PairB b2;
  long long q; char c;
  __forceinline Pairs3() { q = 0; c = 0; }
};
extern "C" char vtbl_141a43d68[];
struct VtMember { void* v; __forceinline VtMember() { v = vtbl_141a43d68; } };
struct ArchMgr {
  VtMember vt; Pairs3 p; PairA a3; PairB b3;
};
}
