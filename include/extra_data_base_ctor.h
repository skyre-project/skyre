// extra_data_base_ctor.h -- BSExtraData-style base used by extra-data constructors (anonymous namespace; EH unwind runs the base dtor).
#pragma once
extern "C" void dtor_1401563f0(void*);
namespace {
struct ExtraBase23 {
  void* vt;
  long long next;
  __forceinline ExtraBase23(void* v) { next = 0; vt = v; }
  ~ExtraBase23() { dtor_1401563f0(this); }
};
}
