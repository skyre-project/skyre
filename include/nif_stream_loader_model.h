// bsr28 shared model: the NIF stream loader object (NiStream-like, 0x520+ bytes) and the
// refcounted object / ref-array / u32-array helpers that sub_140ee4f80..sub_140ee7040 share.
// All types live in an anonymous namespace so each TU gets private copies.
#pragma once
#include <stddef.h>
#include "slot_call.h"
#include "slots.h"
#include <intrin.h>
#include <string.h>

extern "C" {
void NiTLargeArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned n);   // ref-array SetSize
void NiTLargeArray_SetSize_ea050(void* arr, unsigned n);   // u32-array SetSize
void NiTLargeArray_NiPointer_NiTNewInterface_RemoveAll(void* objs);              // clear object table
void NiTMapBase_RemoveAll_e9e00(void* map);               // clear link map
void NiStream_ReadUInt32_dcbf0(void* self, void* dst);   // read u32 via input stream
void NiStream_ReadBytes(void* self, void* dst, unsigned n);  // read counted string
}

namespace {

struct Obj {
  void** vt;
  volatile long rc;
};

template <class R, class... A>
__forceinline R VC(void* self, unsigned off, A... a) {
  typedef R (*F)(void*, A...);
  return ((F)(*(void***)self)[off >> 3])(self, a...);
}

__forceinline void Release(Obj* o) {
  if (_InterlockedExchangeAdd(&o->rc, -1) == 1) VC<void>(o, SlotOf(RefCountedSlots, DeleteThis));
}

// intrusive smart pointer: add-ref on construct, release on destruct
struct Ptr {
  Obj* p;
  __forceinline Ptr(Obj* o) : p(o) { if (p) _InterlockedIncrement(&p->rc); }
  __forceinline ~Ptr() { if (p) Release(p); }
};

struct PtrArr {
  void** vt;
  Obj** data;
  unsigned cap;
  unsigned size;
  unsigned count;
  unsigned grow;
};

struct U32Arr {
  void** vt;
  unsigned* data;
  unsigned cap;
  unsigned size;
  unsigned count;
  unsigned grow;
};

struct Stream;
typedef unsigned (*IOFn)(Stream*, void*, unsigned, unsigned*, unsigned);
struct Stream {
  void** vt;
  unsigned pos;
  unsigned pad;
  IOFn read;
  IOFn write;
};

__forceinline void Rd(Stream* s, void* buf, unsigned n, unsigned* comp) {
  s->pos += s->read(s, buf, n, comp, 1);
}
__forceinline void Wr(Stream* s, const void* buf, unsigned n, unsigned* comp) {
  s->pos += s->write(s, (void*)buf, n, comp, 1);
}

struct Node {
  Node* next;
  void* key;
  void* val;
};
struct PtrMap {
  virtual void v0() = 0;
  virtual unsigned Hash(const void* k) = 0;
  virtual bool Equals(const void* a, const void* b) = 0;
  void* pad8;
  Node** buckets;
};

struct NiStreamData {
  void** vt;                       // 0x000
  unsigned bsVersion;              // 0x008
  char author[0x40];               // 0x00c
  char process[0x40];              // 0x04c
  char exporter[0x40];             // 0x08c
  char pad_cc[4];                  // 0x0cc
  int groupCap;                    // 0x0d0
  char pad_d4[4];                  // 0x0d4
  void* groupData[4];              // 0x0d8
  unsigned groupCount;             // 0x0f8
  char pad_fc[4];                  // 0x0fc
  unsigned version;                // 0x100
  unsigned userVersion;            // 0x104
  char pad_108[0x20c - 0x108];
  unsigned char littleEndian;      // 0x20c
  unsigned char flag20d;           // 0x20d
  char pad_20e[0x218 - 0x20e];
  PtrArr objs;                     // 0x218
  U32Arr sizes;                    // 0x238
  PtrArr roots;                    // 0x258
  void** strVt;                    // 0x278
  char* strData;                   // 0x280
  unsigned strCap;                 // 0x288
  unsigned strCount;               // 0x28c
  char pad_290[8];
  Stream* in;                      // 0x298
  Stream* out;                     // 0x2a0
  unsigned linkCursor;             // 0x2a8
  unsigned pad_2ac;
  void** mapVt;                    // 0x2b0 (embedded map object: vtable at 0x2b0)
  void* pad_2b8;
  Node** mapBuckets;               // 0x2c0
  char pad_2c8[0x2d8 - 0x2c8];
  unsigned state;                  // 0x2d8
  unsigned pad_2dc;
  unsigned c2e0;                   // 0x2e0
  unsigned c2e4;                   // 0x2e4
  unsigned c2e8;                   // 0x2e8
  unsigned pad_2ec;
  void* p2f0;                      // 0x2f0
  char pad_2f8[0x410 - 0x2f8];
  unsigned err;                    // 0x410
  char msg[0x104];                 // 0x414
};

static_assert(offsetof(NiStreamData, groupData) == 0xd8, "layout");
static_assert(offsetof(NiStreamData, version) == 0x100, "layout");
static_assert(offsetof(NiStreamData, flag20d) == 0x20d, "layout");
static_assert(offsetof(NiStreamData, objs) == 0x218, "layout");
static_assert(offsetof(NiStreamData, sizes) == 0x238, "layout");
static_assert(offsetof(NiStreamData, roots) == 0x258, "layout");
static_assert(offsetof(NiStreamData, strData) == 0x280, "layout");
static_assert(offsetof(NiStreamData, in) == 0x298, "layout");
static_assert(offsetof(NiStreamData, mapBuckets) == 0x2c0, "layout");
static_assert(offsetof(NiStreamData, state) == 0x2d8, "layout");
static_assert(offsetof(NiStreamData, p2f0) == 0x2f0, "layout");
static_assert(offsetof(NiStreamData, msg) == 0x414, "layout");

__forceinline PtrMap* MapOf(NiStreamData* s) { return (PtrMap*)&s->mapVt; }

// array->SetAt with live-count tracking and ref-count transfer
__forceinline void SetAt(PtrArr* a, unsigned idx, Obj* v) {
  Obj** d;
  if (idx >= a->size) {
    a->size = idx + 1;
    if (v) ++a->count;
    d = a->data;
  } else {
    d = a->data;
    if (v) {
      if (!d[idx]) ++a->count;
    } else if (d[idx]) {
      --a->count;
    }
  }
  Obj* old = d[idx];
  if (old != v) {
    if (v) _InterlockedIncrement(&v->rc);
    d[idx] = v;
    if (old) Release(old);
  }
}

__forceinline void U32SetAt(U32Arr* a, unsigned idx, unsigned v) {
  unsigned* d;
  if (idx >= a->size) {
    a->size = idx + 1;
    if (v) ++a->count;
    d = a->data;
  } else {
    d = a->data;
    unsigned o = d[idx];
    if (v) {
      if (!o) ++a->count;
    } else if (o) {
      --a->count;
    }
  }
  d[idx] = v;
}

}  // namespace
