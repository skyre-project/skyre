// NiPick: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPick.h
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiPick.h"
#include "field_vcall_dyn_cast.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f1f920_nextIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f1f920_nextIdx {
    unsigned char _pad_0[0x20];
    float distance;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140fcd210_node_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fcd210_node_v {
    unsigned char _pad_0[0xF4];
    signed char flags;                  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcd210_node_v) == 0xF5, "Struct_140fcd210_node_v layout");
}

namespace {
// Struct_140f1f920_best: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1f920_best {
    unsigned char _pad_0[0x20];
    float distance;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1f920_best) == 0x24, "Struct_140f1f920_best layout");
}

namespace {
// Struct_140fcd210_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcd210_node {
    unsigned char _pad_0[0xE4];
    float centerX;                        // E4  src: GUESS (medium)
    float centerY;                        // E8  src: GUESS (medium)
    float centerZ;                        // EC  src: GUESS (medium)
    float radius;                        // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcd210_node) == 0xF4, "Struct_140fcd210_node layout");
}

namespace {
// Struct_140f1f920_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1f920_entry {
    unsigned char _pad_0[0x20];
    float distance;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1f920_entry) == 0x24, "Struct_140f1f920_entry layout");
}

namespace {
// Struct_140f1f920_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1f920_other {
    unsigned char _pad_0[0x20];
    float distance;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1f920_other) == 0x24, "Struct_140f1f920_other layout");
}

namespace {
// Struct_140fcd210_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fcd210_children {
    unsigned char _pad_0[0x118];
    void* children;                       // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;              // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fcd210_children) == 0x128, "Struct_140fcd210_children layout");
}

namespace {
// Struct_140f1f810_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1f810_array {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* buffer;                        // 08  src: GUESS (low)
    unsigned short capacity;               // 10  src: GUESS (low)
    unsigned char freeIndex[0x4];           // 12  src: GUESS (low)
    unsigned short growBy;               // 16  src: GUESS (medium)
    unsigned int resultsCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f1f810_array) == 0x20, "Struct_140f1f810_array layout");
}
extern "C" void* NiBSScrapAdapter_AllocateFromBSScrap(unsigned n) throw(...);  // 14156aca0
extern "C" char vtbl_141a50900[];
extern "C" char vtbl_141a50920[];
extern "C" void NiPick_Results_dtor(void* p) throw(...);  // 140f1fe70
extern "C" char NiCollisionTraversals_FindIntersections(void*, void*, int*, void*);  // 140f207c0
extern "C" void SetIntrusiveRefPtr(void*, void*);  // 140fcd510
extern "C" unsigned char NiPick_PickObjects(NiPick*, void*, void*, int);  // 140f1f920
// Opaque_140fcd130_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcd130_ctxA;
// Opaque_140fcd130_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcd130_ctxB;
extern "C" char DAT_14331c458[];

extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* block);  // 14156ad00
extern "C" void NiSmartPointerRelease(void* pointer);  // 140152030: NiPointer<NiAVObject>::~NiPointer
namespace {
struct RootPointer {  // NiPointer<NiAVObject>
    NiAVObject* object;
    __forceinline RootPointer() : object(nullptr) {}
    ~RootPointer() { NiSmartPointerRelease(this); }
    __forceinline void Clear() {
        NiAVObject* const old = object;
        if (old) {
            object = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
    }
};
struct RecordArray {  // NiTArray<NiPick::Record*>
    const void* vtbl;
    void** records;
    unsigned short capacity;
    unsigned short freeIndex;
    unsigned short size;
    unsigned short growBy;
    RecordArray(unsigned short count, unsigned short growth) {
        vtbl = vtbl_141a50900;
        capacity = count;
        growBy = growth;
        freeIndex = 0;
        size = 0;
        if (count)
            records = (void**)NiBSScrapAdapter_AllocateFromBSScrap((unsigned)(count * sizeof(void*)));
        else
            records = nullptr;
    }
    ~RecordArray() {
        vtbl = vtbl_141a50900;
        NiBSScrapAdapter_DeallocateFromScrap(records);
    }
};
struct Results : RecordArray {  // NiPick::Results
    unsigned resultsCount;
    Results(unsigned short count, unsigned short growth) : RecordArray(count, growth) {
        vtbl = vtbl_141a50920;
        resultsCount = 0;
    }
    ~Results() { NiPick_Results_dtor(this); }
};
struct PickConstructor {
    unsigned pickType;
    unsigned sortType;
    unsigned intersectType;
    unsigned coordinateType;
    bool frontOnly;
    bool observeAppCullFlag;
    RootPointer root;
    Results results;
    float origin[3];

    __forceinline PickConstructor(unsigned short count, unsigned short growth) : results(count, growth) {
        pickType = 0;
        sortType = 0;
        intersectType = 1;
        coordinateType = 1;
        frontOnly = true;
        observeAppCullFlag = false;
        root.Clear();
        *(unsigned*)&origin[2] = 0;
        *(unsigned long long*)&origin[0] = 0;
    }
};
}

// sub_140f1f810  name: NiPick::NiPick  // src: LE_MAP (??0NiPick@@QAE@II@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiPick::ctor)
NiPick* NiPick::Construct(unsigned short cap /* src: GUESS (medium) array capacity */, unsigned short w /* src: GUESS (low) second 16-bit field */) {
    SKD_FN(140f1f810);
    ((PickConstructor*)this)->PickConstructor::PickConstructor(cap, w);
    return this;
}

// sub_140f1f8d0  name: NiPick::~NiPick  // src: LE_MAP (??1NiPick@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiPick::dtor)
// sub_140f1f8d0 -- dtor body: tear down embedded array (+0x20), release ref at +0x18
void NiPick::Destruct() noexcept {
    SKD_FN(140f1f8d0);
  NiPick_Results_dtor((unsigned char*)&this->pickResults);
  NiAVObject* rootObj = this->root;  // src: GUESS (medium) char* keeps byte offsets for refcount/vtbl access
  if (rootObj != 0) {
    // refcount at +8; last release calls the vtable's slot 1 (+8) destructor
    if (_InterlockedExchangeAdd((volatile long*)&rootObj->_refCount, -1) == 1)
      rootObj->DeleteThis();  // src: GUESS (confidence: low) (read off the code: vcall NiAVObject)
  }
}

// sub_140f1f920  name: NiPick::PickObjects  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f1f920 -- rebuild and order the hit list for a cast/query. sub_140f207c0 fills the result
// array (ptr @+0x28, count @+0x38); if nothing hit it returns 0. When more than one hit and enabled
// (+4 != 1, +8 != 0): for a sorted-list object (*param_1 == 0) it insertion-sorts the entries by the
// float key at +0x20 (ascending), tracking the "kept" high-water mark at +0x32 and the live count at
// +0x34; for the single-slot object it instead finds the minimum-key entry and promotes it to slot 0,
// collapsing the list to one. Returns 1.
unsigned long long NiPick::PickObjects(void* query /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, char resetCount /* src: GUESS (medium) */) {
    SKD_FN(140f1f920);
  unsigned long long outerIdx = 0;  // src: GUESS (medium)
  unsigned pickIdx = 0;  // src: GUESS (medium)
  // hit count lives at +0x38, which the flattened NiPick header covers with pickResults
  if (resetCount == 0) this->pickResults.resultsCount = 0;
  char hit = NiCollisionTraversals_FindIntersections(query, extra, (int*)this, *(void**)((int*)this + 6));  // src: GUESS (medium)
  unsigned hitCount;  // src: GUESS (medium)
  if (hit == 0 || (hitCount = this->pickResults.resultsCount) == 0) return 0;

  #define ARR (*(long long*)((int*)this + 10))
  #define HI  (((NiPick*)((int*)this))->pickResults._freeIdx)
  #define LIVE (*(short*)&((NiPick*)((int*)this))->pickResults._size)

  if ((int)this->sortType != 1 && this->intersectType != 0 && 1 < hitCount) {
    if (*((int*)this) == 0) {
      do {
        Struct_140f1f920_entry* entry = (Struct_140f1f920_entry*)((long long*)ARR)[outerIdx];  // src: GUESS (medium)
        unsigned nextIdx = (unsigned)outerIdx + 1;  // src: GUESS (medium)
        pickIdx = nextIdx;
        if (nextIdx < hitCount) {
          do {
            Struct_140f1f920_other* other = (Struct_140f1f920_other*)((long long*)ARR)[(unsigned long long)pickIdx];  // src: GUESS (medium)
            if (other->distance <= entry->distance &&
                entry->distance != other->distance) {
              if (pickIdx < HI) { if (other == 0) LIVE = LIVE + 1; }
              else { HI = pickIdx + 1; LIVE = LIVE + 1; }
              ((long long*)ARR)[(unsigned long long)pickIdx] = (long long)entry;

              long long dst = ARR;
              if ((unsigned)outerIdx < HI) { if (((long long*)dst)[outerIdx] == 0) LIVE = LIVE + 1; }
              else { HI = (unsigned)outerIdx + 1; LIVE = LIVE + 1; }
              ((long long*)dst)[outerIdx] = (long long)other;
              entry = (Struct_140f1f920_entry*)other;
            }
            pickIdx = pickIdx + 1;
            hitCount = this->pickResults.resultsCount;
          } while (pickIdx < hitCount);
        }
        outerIdx = nextIdx;
        if (hitCount <= nextIdx) return 1;
      } while (true);
    } else {
      long long* list = *(long long**)((int*)this + 10);  // src: GUESS (medium)
      long long first = *list;  // src: GUESS (medium)
      unsigned nextIdx = 1;  // src: GUESS (medium)
      long long best = first;  // src: GUESS (medium)
      if (1 < hitCount) {
        do {
          if (((Struct_140f1f920_nextIdx*)list[nextIdx])->distance < ((Struct_140f1f920_best*)best)->distance) {
            outerIdx = nextIdx;
            best = list[nextIdx];
          }
          pickIdx = outerIdx;
          nextIdx = nextIdx + 1;
        } while (nextIdx < hitCount);
      }
      if (pickIdx < HI) {
        if (first == 0) { if (list[pickIdx] != 0) LIVE = LIVE - 1; }
        else if (list[pickIdx] == 0) LIVE = LIVE + 1;
      } else {
        HI = pickIdx + 1;
        if (first != 0) LIVE = LIVE + 1;
      }
      list[pickIdx] = first;
      if (HI == 0) {
        this->pickResults._freeIdx = 1;
        if (best != 0) LIVE = LIVE + 1;
        **(long long**)((int*)this + 10) = best;
        this->pickResults.resultsCount = 1;
        return 1;
      }
      list = *(long long**)((int*)this + 10);
      if (best == 0) {
        if (*list != 0) LIVE = LIVE - 1;
      } else if (*list == 0) {
        LIVE = LIVE + 1;
        *list = best;
        this->pickResults.resultsCount = 1;
        return 1;
      }
      *list = best;
      this->pickResults.resultsCount = 1;
    }
  }
  return 1;
  #undef ARR
  #undef HI
  #undef LIVE
}

// sub_140fcd210  name: NiPick::PickNodeRecursive  // src: GUESS (confidence: medium) (recurses child array after sphere test; leaf calls NiPick::PickObjects on the node)
// sub_140fcd210 -- recursive sphere test of a scene node (radius +0xf0, center +0xe4) vs point p2 (+p4 slack); leaf -> sub_140f1f920
unsigned char NiPick::PickNodeRecursive(float* point /* src: GUESS (medium) */, void* pickOut /* src: GUESS (low) */, float slack /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */) {
    SKD_FN(140fcd210);
  unsigned char hit = 0; // src: GUESS (medium)
  if (this && node && (this->observeAppCullFlag == 0 || ((char)((Struct_140fcd210_node_v*)node)->flags & 1) == 0)) {
    float radius = ((Struct_140fcd210_node*)node)->radius;
    if (radius == 0.0f) return 0;
    float dx = ((Struct_140fcd210_node*)node)->centerX - point[0];
    float dz = ((Struct_140fcd210_node*)node)->centerZ - point[2];
    float dy = ((Struct_140fcd210_node*)node)->centerY - point[1];
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz))); // src: GUESS (medium)
    if (!(dist >= radius + slack)) {
      // vtable slot 0x18 returns the child array; a null result means leaf
      Struct_140fcd210_children* children = (Struct_140fcd210_children*)((NiObject*)node)->AsNode(); // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
      if (children == 0) {
        SetIntrusiveRefPtr(this, node);
        if (NiPick_PickObjects(this, point, pickOut, 1)) hit = 1;  // src: GUESS (low)
      } else {
        unsigned short childCount = children->childCount; // src: GUESS (medium)
        if ((unsigned long long)childCount != 0) {
          long long index = 0; // src: GUESS (high)
          do {
            if (this->PickNodeRecursive(point, pickOut, slack, ((char**)children->children)[index])) hit = 1;  // src: GUESS (low)
            index++;
          } while (index < (long long)(unsigned long long)childCount);
        }
      }
    }
  }
  return hit;  // src: GUESS (low)
}

// sub_140fcd130  name: NiPick::PickWithTolerance  // src: GUESS (confidence: low) (guards self, target and tolerance, resets root ref, then calls NiPick::PickObjects and sub_140fcd210)
// sub_140fcd130 -- guard wrapper: if (p1 && p5 && |p4| > 1e-4) { optionally reset p1->+0x18 & re-init; return sub_140fcd210(...) } else 0
unsigned char NiPick::PickWithTolerance(void* ctxA__p, void* ctxB__p, float tolerance /* src: GUESS (medium) */, NiAVObject* target /* src: GUESS (medium) */, char resetRoot /* src: GUESS (medium) */) {
    SKD_FN(140fcd130);
    Opaque_140fcd130_ctxA* ctxA /* src: GUESS (low) */ = (Opaque_140fcd130_ctxA*)ctxA__p;
    Opaque_140fcd130_ctxB* ctxB /* src: GUESS (low) */ = (Opaque_140fcd130_ctxB*)ctxB__p;
  if (this == 0) return 0;
  if (target == 0 || fabsf(tolerance) <= 0.0001f) return 0;
  if (resetRoot != 0) {
    // drop the pick's current root reference before re-initialising
    NiAVObject* root = this->root;
    if (root) {
      this->root = 0;
      if (_InterlockedExchangeAdd((long*)&root->_refCount, -1) == 1)
        root->DeleteThis();
    }
    this->PickObjects(NiPoint3_ZERO, NiPoint3_ZERO, 0);
  }
  return this->PickNodeRecursive((float*)ctxA, ctxB, tolerance, (char*)target);
}
