// name: ReleaseRefCountedBuffer  // src: GUESS (confidence: medium) (atomic decrement of rc@0xc, frees ptr/count buffer at zero, then sized 0x10 delete)
// sub_140222700 -- release a refcounted buffer record {ptr@0, count@8, rc@0xc}: if --rc reaches 0 and self: if ptr && count: free via
// sub_140222340 (ReleaseKeyedRefs)(sub_140222b20(1), ptr, count); then sized delete (0x10).
#include "types/_nested.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
struct BSFadeNode;

namespace {
// Struct_140222700_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140222700_self {
    unsigned char _pad_0[0xC];
    unsigned char refCount[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140222700_self) == 0x10, "Struct_140222700_self layout");
}
extern "C" void* ClonedObjectCache_GetInstance(char f);  // 140222b20: GetOrCreateGlobalList
extern "C" void sub_140222340(void* a /* src: GUESS (low) */, BSFadeNode* p /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */);  // ReleaseKeyedRefs
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long sz /* src: GUESS (low) */);  // 1415a743c

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140222700(clib::BSTArray<void>* self /* src: GUESS (medium) (record base, rc at +0xC) */) {
  long prevRc = _InterlockedExchangeAdd((volatile long*)((Struct_140222700_self*)self)->refCount, -1);  // src: GUESS (high) (value before decrement)
  if (prevRc == 1 && self != nullptr) {
    BSFadeNode* buffer = (BSFadeNode*)(self->data);  // src: GUESS (medium) (ptr field @0)
    if (buffer != nullptr) {
      unsigned count = self->capacity;  // src: GUESS (medium) (count field @8)
      if (count != 0) {
        EHCALL(sub_140222340(ClonedObjectCache_GetInstance((unsigned char)prevRc), buffer, count));
      }
    }
    operator_delete_sized(self, 0x10);  // sized delete of the 0x10-byte record
  }
}
