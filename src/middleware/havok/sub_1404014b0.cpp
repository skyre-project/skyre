// name: LoadedAreaBound::ResetPhantomsInBox  // src: GUESS (confidence: low) (collects the objects of several worlds whose box overlaps the given one, each once, and handles them; ResetObjectsInBounds calls it)
// Collects reference-able objects whose bounds overlap the AABB a2 over the list a3, de-duplicates them through
// scrap (LIFO) hkArray-style buffers, and processes each (sub_1404025e0 + vfunc +0x548).
#include "types/LoadedAreaBound.h"
#include "types/bhkCharacterController.h"
#include "types/bhkSerializable.h"
#include "types/hkpBroadPhase.h"
#include "types/ahkpWorld.h"
#include "types/TESObjectREFR.h"
#include "types/hkLifoAllocator.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_freeArr_ret: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_freeArr_ret {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
};
}

namespace {
// Struct_1404014b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_a3 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404014b0_a3) == 0xC, "Struct_1404014b0_a3 layout");
}

namespace {
// Struct_1404014b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_elem {
    unsigned char _pad_0[0x18];
    char* reference;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404014b0_elem) == 0x20, "Struct_1404014b0_elem layout");
}

namespace {
// Struct_1404014b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_v10 {
    unsigned char _pad_0[0x20];
    char* islandWorld;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x38];
    void* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1404014b0_v10) == 0x70, "Struct_1404014b0_v10 layout");
}

namespace {
// Struct_1404014b0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_v14 {
    long long shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x3];
    unsigned char broadPhaseHandle[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ownerType;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404014b0_v14) == 0x30, "Struct_1404014b0_v14 layout");
}

namespace {
// Struct_1404014b0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_v21 {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404014b0_v21) == 0x161, "Struct_1404014b0_v21 layout");
}

// hkLifoAllocator in sub_1404014b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1404014b0_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404014b0_v17 {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_1404014b0_v17) == 0x438, "Struct_1404014b0_v17 layout");
}

extern "C" char DAT_14325a844[];  // TLS index of the scrap allocator
extern "C" char DAT_1420bce08[];  // heap allocator object (vtable at +0, free at vtable+0x20)

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void* TESHavokUtilities_FindCollidableRef(char* a1);  // 140404740
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" void LoadedAreaBound_WarpBody(void* a1, char* refObj, void* outList);  // 140401e60
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430
extern "C" void LoadedAreaBound_FindWarpLocation(void* self, char* ref, char* in, void* out);  // 1404025e0

namespace {
struct ArrData {
    char** data;
    int size;
    unsigned capFlags;
    char** lifoPtr;
    int lifoCnt;
};

struct Guard {
    long long v;
    int state;
};

inline char* tlsBlock() { return (char*)TlsGetValue(*(unsigned*)hkMemoryRouter_s_memoryRouter); }

inline char** lifoAlloc() {
    char* t = tlsBlock();
    char* cur = ((Struct_freeArr_ret*)t)->unk18;
    char* nx = cur + 0x200;
    if (((Struct_freeArr_ret*)t)->unk10 < 0x200 || nx > ((Struct_freeArr_ret*)t)->unk20)
        return (char**)hkLifoAllocator_allocateFromNewSlab(t, 0x200);
    ((Struct_freeArr_ret*)t)->unk18 = nx;
    return (char**)cur;
}

inline void initArr(ArrData& a) {
    a.data = 0;
    a.size = 0;
    a.capFlags = 0x80000000;
    a.lifoCnt = 0x32;
    char** p = lifoAlloc();
    a.data = p;
    a.capFlags = 0x80000032;
    a.lifoPtr = p;
}

inline void pushBack(ArrData& a, char* v) {
    int sz = a.size;
    if (sz == (int)(a.capFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &a, 8);
        sz = a.size;
    }
    a.data[sz] = v;
    a.size = sz + 1;
}

inline void freeArr(ArrData& a) {
    int sz = a.size;
    char** lp = a.lifoPtr;
    if (lp == a.data) sz = 0;
    a.size = sz;
    char* t = tlsBlock();
    int v51 = (8 * a.lifoCnt + 0x7f) & 0xffffff80;
    int v52 = (v51 + 0xf) & 0xfffffff0;
    if (v51 > ((Struct_freeArr_ret*)t)->unk10 || (char*)lp + v52 != ((Struct_freeArr_ret*)t)->unk18 || ((Struct_freeArr_ret*)t)->unk28 == (char*)lp)
        hkLifoAllocator_slowBlockFree(t, (char*)lp, v52);
    else
        ((Struct_freeArr_ret*)t)->unk18 = (char*)lp;
    a.size = 0;
    if ((int)a.capFlags >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned))(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(obj, a.data, (a.capFlags & 0x3fffffff) * 8);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1404014b0(LoadedAreaBound* areaBound /* src: GUESS (medium) */, __m128* bounds /* src: GUESS (medium) */, Struct_1404014b0_a3* islands /* src: GUESS (low) */) {
    ArrData candidates;
    initArr(candidates);
    int count = islands->count;
    for (int i = 0; i < count; ++i) {
        Struct_1404014b0_v10* island = (Struct_1404014b0_v10*)((char**)*(char**)islands)[i];
        ahkpWorld* islandWorld = (ahkpWorld*)island->islandWorld;
        for (int j = 0; j < island->entityCount; ++j) {
            Struct_1404014b0_v14* entry = (Struct_1404014b0_v14*)(((char**)island->entities)[j] + 0x20);
            if (entry->shape == 0) continue;
            __m128 box[2];
            bhkSerializable* serializable = islandWorld->GetUserData();
            Guard g;
            g.state = 0;
            ahkpWorld* lockedWorld = 0;
            if (serializable) {
                lockedWorld = serializable->GetWorld2();
                g.v = (long long)lockedWorld;
                if (lockedWorld && lockedWorld->userData) bhkWorld_LockForRead((char*)lockedWorld->userData);
            } else {
                g.v = 0;
            }
            hkpBroadPhase* intf = islandWorld->broadPhase;
            intf->getAabb(&entry->broadPhaseHandle, box);
            if (lockedWorld) {
                if (lockedWorld->userData) bhkWorld_UnlockForRead((char*)lockedWorld->userData);
                g.v = 0;
                g.state = 2;
            }
            __m128 mn = bounds[0];
            __m128 mx = bounds[1];
            bool in1 = (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(box[1], mx), _mm_cmple_ps(mn, box[0]))) & 7) == 7;
            bool in2 = in1 && (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(box[0], mx), _mm_cmple_ps(mn, box[1]))) & 7) == 7;
            if (in1 && in2) continue;
            if (entry->ownerType == 1) {
                Struct_1404014b0_v21* candidate = (Struct_1404014b0_v21*)((char*)entry + entry->ownerOffset);
                if (candidate) {
                    unsigned char c = candidate->motionType;
                    if ((((c - 4) & 0xfc) != 0) || c == 6) pushBack(candidates, (char*)candidate);
                }
            }
            if ((entry->filterInfo & 0x7f) == 0x1e) {
                TESObjectREFR* collidableRef = (TESObjectREFR*)TESHavokUtilities_FindCollidableRef((char*)entry);
                if (collidableRef) {
                    char* ref = (collidableRef->formType == 0x3e) ? (char*)collidableRef : 0;
                    if (ref) {
                        Guard warpGuard;
                        warpGuard.v = 0;
                        warpGuard.state = 0;
                        LoadedAreaBound_FindWarpLocation(areaBound, ref, ref + 0x54, &warpGuard);
                        (*(void (**)(char*, Guard*, char))(*(char**)ref + 0x548))(ref, &warpGuard, 1);
                        if (Actor_GetCharController(ref)) {
                            bhkCharacterController* p = (bhkCharacterController*)Actor_GetCharController(ref);
                            p->flags &= ~0x20u;
                        }
                    }
                }
            }
        }
    }

    ArrData warpList;
    initArr(warpList);
    for (int k = 0; k < candidates.size; ++k) {
        Struct_1404014b0_elem* elem = (Struct_1404014b0_elem*)candidates.data[k];
        int found = -1;
        for (int m = 0; m < warpList.size; ++m) {
            if (warpList.data[m] == (char*)elem) {
                found = m;
                break;
            }
        }
        if (found == -1) {
            char* refObj = elem ? elem->reference : 0;
            ArrData warpItems;
            initArr(warpItems);
            LoadedAreaBound_WarpBody(areaBound, refObj, &warpItems);
            for (int n = 0; n < warpItems.size; ++n) pushBack(warpList, warpItems.data[n]);
            freeArr(warpItems);
        }
    }
    {
        int sz = warpList.size;
        if (warpList.lifoPtr == warpList.data) sz = 0;
        warpList.size = sz;
        hkLifoAllocator* t = (hkLifoAllocator*)tlsBlock();
        int roundedBytes = (8 * warpList.lifoCnt + 0x7f) & 0xffffff80;
        int blockBytes = (roundedBytes + 0xf) & 0xfffffff0;
        if (roundedBytes > t->slabSize || (char*)warpList.lifoPtr + blockBytes != (char*)t->cur || (char*)t->firstNonLifoEnd == (char*)warpList.lifoPtr)
            hkLifoAllocator_slowBlockFree(t, (char*)warpList.lifoPtr, blockBytes);
        else
            t->cur = warpList.lifoPtr;
        warpList.size = 0;
        if ((int)warpList.capFlags >= 0) {
            void* obj = hkContainerHeapAllocator_s_alloc;
            (*(void (**)(void*, void*, unsigned))(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(obj, warpList.data, (warpList.capFlags & 0x3fffffff) * 8);
        }
        warpList.data = 0;
        warpList.capFlags = 0x80000000;
    }
    freeArr(candidates);
}
