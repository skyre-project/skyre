// name: LoadedAreaBound::ResetPhantomsInBox  // src: GUESS (confidence: low) (collects the objects of several worlds whose box overlaps the given one, each once, and handles them; ResetObjectsInBounds calls it)
// Collects reference-able objects whose bounds overlap the AABB a2 over the list a3, de-duplicates them through
// scrap (LIFO) hkArray-style buffers, and processes each (sub_1404025e0 + vfunc +0x548).
#include "types/LoadedAreaBound.h"
#include "types/bhkCharacterController.h"
#include "types/bhkSerializable.h"
#include "types/hkpBroadPhase.h"
#include "types/ahkpWorld.h"
#include "types/TESObjectREFR.h"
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
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404014b0_a3) == 0xC, "Struct_1404014b0_a3 layout");
}

namespace {
// Struct_1404014b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_elem {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1404014b0_elem) == 0x20, "Struct_1404014b0_elem layout");
}

namespace {
// Struct_1404014b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_v10 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x38];
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1404014b0_v10) == 0x70, "Struct_1404014b0_v10 layout");
}

namespace {
// Struct_1404014b0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_v14 {
    long long unk00;  // 00
    unsigned char _pad_8[0x18];
    signed char unk20;  // 20
    unsigned char _pad_21[0x3];
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x3];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1404014b0_v14) == 0x30, "Struct_1404014b0_v14 layout");
}

namespace {
// Struct_1404014b0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404014b0_v21 {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
};
static_assert(sizeof(Struct_1404014b0_v21) == 0x161, "Struct_1404014b0_v21 layout");
}

namespace {
// Struct_1404014b0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkLifoAllocator at the same offsets
struct Struct_1404014b0_t {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10
    unsigned char _pad_14[0x4];
    void* cur;  // 18
    unsigned char _pad_20[0x8];
    void* firstNonLifoEnd;  // 28
};
static_assert(sizeof(Struct_1404014b0_t) == 0x30, "Struct_1404014b0_t layout");
}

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
extern "C" void LoadedAreaBound_WarpBody(void* a1, char* a2, void* a3);  // 140401e60
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430
extern "C" void LoadedAreaBound_FindWarpLocation(void* a1, char* a2, char* a3, void* a4);  // 1404025e0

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

extern "C" void sub_1404014b0(LoadedAreaBound* a1, __m128* a2, Struct_1404014b0_a3* a3) {
    ArrData v1;
    initArr(v1);
    int count = a3->unk08;
    for (int i = 0; i < count; ++i) {
        Struct_1404014b0_v10* v10 = (Struct_1404014b0_v10*)((char**)*(char**)a3)[i];
        ahkpWorld* v11 = (ahkpWorld*)v10->unk20;
        for (int j = 0; j < v10->unk68; ++j) {
            Struct_1404014b0_v14* v14 = (Struct_1404014b0_v14*)(((char**)v10->unk60)[j] + 0x20);
            if (v14->unk00 == 0) continue;
            __m128 box[2];
            bhkSerializable* v15 = v11->GetUserData();
            Guard g;
            g.state = 0;
            ahkpWorld* v17 = 0;
            if (v15) {
                v17 = v15->GetWorld2();
                g.v = (long long)v17;
                if (v17 && v17->userData) bhkWorld_LockForRead((char*)v17->userData);
            } else {
                g.v = 0;
            }
            hkpBroadPhase* intf = v11->broadPhase;
            intf->getAabb(&v14->unk24, box);
            if (v17) {
                if (v17->userData) bhkWorld_UnlockForRead((char*)v17->userData);
                g.v = 0;
                g.state = 2;
            }
            __m128 mn = a2[0];
            __m128 mx = a2[1];
            bool in1 = (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(box[1], mx), _mm_cmple_ps(mn, box[0]))) & 7) == 7;
            bool in2 = in1 && (_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(box[0], mx), _mm_cmple_ps(mn, box[1]))) & 7) == 7;
            if (in1 && in2) continue;
            if (v14->unk28 == 1) {
                Struct_1404014b0_v21* v21 = (Struct_1404014b0_v21*)((char*)v14 + v14->unk20);
                if (v21) {
                    unsigned char c = v21->unk160;
                    if ((((c - 4) & 0xfc) != 0) || c == 6) pushBack(v1, (char*)v21);
                }
            }
            if ((v14->unk2C & 0x7f) == 0x1e) {
                TESObjectREFR* v24 = (TESObjectREFR*)TESHavokUtilities_FindCollidableRef((char*)v14);
                if (v24) {
                    char* v25 = (v24->formType == 0x3e) ? (char*)v24 : 0;
                    if (v25) {
                        Guard v79;
                        v79.v = 0;
                        v79.state = 0;
                        LoadedAreaBound_FindWarpLocation(a1, v25, v25 + 0x54, &v79);
                        (*(void (**)(char*, Guard*, char))(*(char**)v25 + 0x548))(v25, &v79, 1);
                        if (Actor_GetCharController(v25)) {
                            bhkCharacterController* p = (bhkCharacterController*)Actor_GetCharController(v25);
                            p->flags &= ~0x20u;
                        }
                    }
                }
            }
        }
    }

    ArrData v2;
    initArr(v2);
    for (int k = 0; k < v1.size; ++k) {
        Struct_1404014b0_elem* elem = (Struct_1404014b0_elem*)v1.data[k];
        int found = -1;
        for (int m = 0; m < v2.size; ++m) {
            if (v2.data[m] == (char*)elem) {
                found = m;
                break;
            }
        }
        if (found == -1) {
            char* v39 = elem ? elem->unk18 : 0;
            ArrData v3;
            initArr(v3);
            LoadedAreaBound_WarpBody(a1, v39, &v3);
            for (int n = 0; n < v3.size; ++n) pushBack(v2, v3.data[n]);
            freeArr(v3);
        }
    }
    {
        int sz = v2.size;
        if (v2.lifoPtr == v2.data) sz = 0;
        v2.size = sz;
        Struct_1404014b0_t* t = (Struct_1404014b0_t*)tlsBlock();
        int v56 = (8 * v2.lifoCnt + 0x7f) & 0xffffff80;
        int v57 = (v56 + 0xf) & 0xfffffff0;
        if (v56 > t->slabSize || (char*)v2.lifoPtr + v57 != (char*)t->cur || (char*)t->firstNonLifoEnd == (char*)v2.lifoPtr)
            hkLifoAllocator_slowBlockFree(t, (char*)v2.lifoPtr, v57);
        else
            t->cur = v2.lifoPtr;
        v2.size = 0;
        if ((int)v2.capFlags >= 0) {
            void* obj = hkContainerHeapAllocator_s_alloc;
            (*(void (**)(void*, void*, unsigned))(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(obj, v2.data, (v2.capFlags & 0x3fffffff) * 8);
        }
        v2.data = 0;
        v2.capFlags = 0x80000000;
    }
    freeArr(v1);
}
