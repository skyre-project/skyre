// name: BShkbAnimationGraph::InitImpl  // src: LE_MAP (?InitImpl@BShkbAnimationGraph@@AAE_NPBD_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140bcd240 -- animation graph manager load (IAnimationGraphManagerLoadingTask path).
// Resolves the project for a path (sub_140bde550), builds the behaviour graph / binding set,
// syncs clip names, and on first load clones the character + ragdoll skeletons (hkaSkeleton
// copy ctor inlined twice) into a new 0x58 rig object with optional 0x90 mappers.
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbSymbolLinker.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/BShkbAnimationGraph.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>
#include "types/Struct_140ab59a0.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/_nested.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeleton.h"
#include "types/hkaSkeletonMapper.h"
#include "types/hkbCharacterSetup.h"
#include "array_element.h"

namespace {
// Struct_140bcd240_a1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcd240_a1_b {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_BuildRig_sk2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BuildRig_sk2 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}

namespace {
// Struct_140bcd240_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcd240_a1 {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140bcd240_x40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcd240_x40_b {
    unsigned char _pad_0[0x28];
    char* bones;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_hkSubString_start_el_2: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_hkSubString_start_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_hkSubString_start_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_hkSubString_start_el {
    unsigned char unk00[0x8];           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_BuildRig_sk: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_BuildRig_sk {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    short* unk18;  // 18
    unsigned char _pad_20[0x8];
    char* unk28;                        // 28
    int unk30;                          // 30
};
}

namespace {
// Struct_CloneSkeleton_sk: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CloneSkeleton_sk {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_CloneSkeleton_x28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CloneSkeleton_x28_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_BuildRig_a0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_BuildRig_a0 {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    char* unk28;                        // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0x8];
    void* unk40;  // 40
};
}

namespace {
// Struct_140bcd240_ret: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bcd240_ret {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_BuildRig_rd: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_BuildRig_rd {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    char* unk20;                        // 20
    int unk28;                          // 28
};
}

namespace {
// Struct_BuildRig_x20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BuildRig_x20_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_BuildRig_BuildRig: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BuildRig_BuildRig {
    unsigned char _pad_0[0x2];
    short unk02;  // 02
};
}

namespace {
// Struct_BuildRig_x28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BuildRig_x28_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140bcd240_x40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcd240_x40 {
    unsigned char _pad_0[0x28];
    char* bones;                        // 28  src: GUESS (low)
    int boneCount;                          // 30  src: GUESS (low)
};
}

namespace {
// Struct_140bcd240_x28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcd240_x28 {
    unsigned char _pad_0[0x8];
    signed char isTranslationLocked;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140bcd240_unk1F8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcd240_unk1F8 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bcd240_unk1F8) == 0x30, "Struct_140bcd240_unk1F8 layout");
}

namespace {
// Struct_140bcd240_bs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcd240_bs {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140bcd240_bs) == 0x10, "Struct_140bcd240_bs layout");
}

namespace {
// Struct_140bcd240_bf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcd240_bf {
    void* heapWords;                        // 00  src: GUESS (medium)
    void* inlineWords;                        // 08  src: GUESS (medium)
    unsigned int wordCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bcd240_bf) == 0x18, "Struct_140bcd240_bf layout");
}

namespace {
// Struct_140bcd240_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcd240_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcd240_arr) == 0x14, "Struct_140bcd240_arr layout");
}

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" unsigned int DAT_14325a844;  // hkMemoryRouter TLS slot
extern "C" char DAT_141b58020[];  // ""
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator::s_alloc
extern "C" char DAT_14369a810[];  // MemoryManager
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143204670;
extern "C" char DAT_1420c5b18;
extern "C" char vtbl_1419c0f98[];  // hkbAnimationBindingSet
extern "C" char vtbl_141a07ce0[];  // hkaSkeleton
extern "C" char vtbl_141a07df0[];  // SynchronizedClipNameVisitor

namespace {
struct ScrapArr {  // BSScrapArray (0x20)
    void* alloc;
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct PathStr {  // fixed 260-char string (0x118)
    char buf[0x108];
    char* ptr;
    unsigned lenCap;
    unsigned pad;
};
struct LoadInfo {
    void* p[14];
};
struct BehGraphTmp {
    char raw[0xa0];
};
struct ClipVisitor {  // 0x20
    void* vtbl;
    void* ref;
    int i10;
    int pad;
    void* p18;
};
struct LocalArr16 {  // hkLocalArray<hkInt16>
    short* data;
    int size;
    int cap;
    short* local;
    int initCap;
    int pad;
};
struct HkArr {
    char* data;
    int size;
    int cap;
};
struct Lifo {
    char pad0[0x10];
    int maxAlloc;
    int pad14;
    char* cur;
    char* end;
    char* base;
};
}

extern "C" void* BSTArrayBase_ctor(unsigned* p);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArr* arr);  // 140ce11f0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned want, unsigned cur, unsigned a, unsigned b, unsigned elemSize);  // 140ce0d50
extern "C" unsigned short SplitPathAtLastSeparator(const char* src, PathStr* dir, PathStr* file);  // 140ec0f70
extern "C" void* sub_140bde550(const char* a, const char* b, char* c, char* d, char* e, ScrapArr* f);
extern "C" void* sub_140bde7b0(void* proj, ScrapArr* arr, const char* name, BehGraphTmp* g, hkbSymbolLinker* events, hkbSymbolLinker* variables);
extern "C" bool BShkbHkxDB_ProjectDBData_BeginInit(char* obj, LoadInfo* info);  // 140bc4d90
extern "C" void BShkbHkxDB_ProjectDBData_EndInit(char* obj);  // 140bc4ee0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(char* map);  // 140ab5560
extern "C" void hkbSymbolLinker_dtor(hkbSymbolLinker* self);  // 140adb640
extern "C" hkbCharacter* hkbCharacter_ctor_d72f0(BehGraphTmp* g);  // 140ad72f0
extern "C" void hkbCharacter_dtor_d7500(BehGraphTmp* g);  // 140ad7500
extern "C" void hkbCharacter_setBehavior(void* obj, void* p);  // 140ad7fa0
extern "C" void hkbCharacter_setAnimationBindingSet(char* obj, void* p);  // 140ad7df0
extern "C" void CollectIndexedNames(hkbSymbolLinker* linker, void* a, void* b, char* c);  // 140bdeeb0
extern "C" void BShkbUtils_FillNameToIndexMap(hkbSymbolLinker* linker, void* a, char* b);  // 140bdf060
extern "C" void* BShkbUtils_CloneRootGraph(char* obj, void* proj);  // 140bdedd0
extern "C" unsigned BShkbUtils_LoadCharacterAsset(const char* name, char* obj, bool useLoader, char* p, void* q);  // 140bdec20
extern "C" void BSTArray_SetSize_dc160(void* a, unsigned b);  // 140bdc160
extern "C" void BShkbUtils_SetResourceIDs(const char* name, char* obj, void* p);  // 140bdf110
extern "C" void BShkbVisitor_SetTarget(ClipVisitor* v, char* obj);  // 140bdc870
extern "C" void BShkbVisitor_VisitChildren(char* gs, ClipVisitor* v);  // 140bdc8b0
extern "C" void BSAnimGraphVisit_BShkbVisitor_dtor(ClipVisitor* v);  // 140bdc810
extern "C" void BShkbUtils_CreateStateArrayFromVariables(hkbBehaviorGraph* gs, void* a, void* b);  // 140bdf3b0
extern "C" void BSSpeedSamplerDBManager_LoadSampleData(void* mgr, char* a, void* b);  // 140bdd660
extern "C" char* hkbRagdollDriver_getRagdoll(char* p);  // 140ac6cb0
extern "C" void hkbRagdollDriver_setRagdoll(char* p, void* a);  // 140ac6b80
extern "C" void BShkbAnimationGraph_DestroyGeneratorOutputs(BShkbAnimationGraph* self);  // 140bcc4b0
extern "C" char* hkbCharacterSetup_ctor_ffcf0(void* mem);  // 140affcf0
extern "C" void* hkbCharacterSetup_GetCharacterPropertyIdMap(char* rig);  // 140b00070
extern "C" void hkbCharacterSetup_setCharacterPropertyIdMap(char* obj, void* p);  // 140b00080
extern "C" void hkpPointToPathConstraintData_setPath(char* obj, void* p);  // 140affe70
extern "C" char* hkaSkeletonMapper_ctor(void* mem, char* src);  // 140beca00
extern "C" bool BShkbUtils_GetRootIndex(void* p, short* out);  // 140bdfe80
extern "C" void* hkaSkeletonUtils_getBoneChain(void* out, char* skel, unsigned short root, unsigned short bone, LocalArr16* arr);  // 140bf2560
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void hkStringPtr_ctor_a76c0(void* s);  // 140aa76c0
extern "C" void hkStringPtr_dtor(void* s);  // 140aa77d0
extern "C" void hkStringPtr_ctor_a7740(void* dst, const void* src);  // 140aa7740
extern "C" void* hkStringPtr_assign_a7820(void* dst, const void* src);  // 140aa7820
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int n, int elemSize);  // 140aa36f0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240

namespace {

typedef void* (*BufAllocFn)(void*, int*);
typedef void (*BufFreeFn)(void*, void*, int);

__forceinline void* ContBufAlloc(int* n) {
    return ((BufAllocFn)(*(void***)hkContainerHeapAllocator_s_alloc)[3])(hkContainerHeapAllocator_s_alloc, n);
}
__forceinline void ContBufFree(void* p, int n) {
    ((BufFreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, p, n);
}

__forceinline char* HeapAlloc(int n) {
    char* router = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = (hkMemoryAllocator*)(*(void**)&((hkMemoryRouter*)router)->heap);
    return (char*)heap->blockAlloc(n);
}

__forceinline const char* CStr(const PathStr& s) {
    const char* r = str_Empty_19;
    if (s.ptr) r = s.ptr;
    return r;
}

__forceinline char* GetSub(char* a1) {
    char* p = *(char**)&((BShkbAnimationGraph*)a1)->characterInstance.unk30;
    return p ? hkbRagdollDriver_getRagdoll(p) : 0;
}

__forceinline void ReleaseAssign(void** slot, void* v) {
    void* old = *slot;
    if (old && old != v) hkReferencedObject_RemoveReference(old);
    *slot = v;
}

// hkArray<POD>::operator= for elem sizes 2, 4, 0x30
__forceinline void CopyArr16(HkArr* d, const HkArr* s) {
    int cap = d->cap & 0x3FFFFFFF;
    if (cap < s->size) {
        if (d->cap >= 0) ContBufFree(d->data, cap * 2);
        int n = s->size * 2;
        char* p = (char*)ContBufAlloc(&n);
        d->data = p;
        d->cap = n / 2;
    }
    long long sz = s->size;
    d->size = (int)sz;
    unsigned short* dp = (unsigned short*)d->data;
    const unsigned short* sp = (const unsigned short*)s->data;
    for (long long k = 0; k < sz; ++k) dp[k] = sp[k];
}

struct Pose {
    unsigned long long q[6];
};

__forceinline void CopyArrPose(HkArr* d, const HkArr* s) {
    int sz = s->size;
    char* data;
    int cap = d->cap & 0x3FFFFFFF;
    if (cap >= sz) {
        data = d->data;
    } else {
        if (d->cap >= 0) {
            ContBufFree(d->data, cap * 0x30);
        }
        int n = s->size * 0x30;
        data = (char*)ContBufAlloc(&n);
        d->data = data;
        d->cap = n / 0x30;
        sz = s->size;
    }
    d->size = sz;
    Pose* dp = (Pose*)data;
    const Pose* sp = (const Pose*)s->data;
    for (long long k = sz; k > 0; --k) *dp++ = *sp++;
}

__forceinline void CopyArrFloat(HkArr* d, const HkArr* s) {
    int sz = s->size;
    char* data;
    int cap = d->cap & 0x3FFFFFFF;
    if (cap >= sz) {
        data = d->data;
    } else {
        if (d->cap >= 0) {
            ContBufFree(d->data, cap * 4);
        }
        int n = s->size * 4;
        data = (char*)ContBufAlloc(&n);
        d->data = data;
        d->cap = n / 4;
        sz = s->size;
    }
    d->size = sz;
    unsigned* dp = (unsigned*)data;
    const unsigned* sp = (const unsigned*)s->data;
    for (long long k = 0; k < sz; ++k) dp[k] = sp[k];
}

__forceinline void Reserve(HkArr* d, int newSize, int elem) {
    int cap = d->cap & 0x3FFFFFFF;
    if (cap < newSize) {
        int c2 = cap * 2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, d, newSize < c2 ? c2 : newSize, elem);
    }
}

// hkArray<hkaBone>::operator= (hkaBone = {hkStringPtr name; hkBool lockTranslation;})
__forceinline void CopyArrBones(HkArr* d, const HkArr* s) {
    int oldSize = d->size;
    int newSize = s->size;
    int copyCount = newSize > oldSize ? oldSize : newSize;
    Reserve(d, newSize, 0x10);
    char* data = d->data;
    for (int i = oldSize - newSize - 1; i >= 0; --i)
        hkStringPtr_dtor((char*)&((Struct_hkSubString_start_el_2*)data)[((long long)i + newSize)]);
    data = d->data;
    char* sd = s->data;
    for (long long k = 0; k < copyCount; ++k) {
        char* dp = (char*)ARRAY_ELEMENT(Struct_hkSubString_start_el_2, data, k);
        char* sp = (char*)&((Struct_hkSubString_start_el_2*)sd)[k];
        if (dp != sp) {
            hkStringPtr_assign_a7820(dp, sp);
            dp[8] = sp[8];
        }
    }
    sd = s->data;
    data = d->data;
    char* dp = (char*)&((Struct_hkSubString_start_el_2*)data)[(long long)copyCount];
    char* sp = (char*)&((Struct_hkSubString_start_el_2*)sd)[(long long)copyCount];
    for (long long n = newSize - copyCount; n > 0; --n) {
        if (dp) {
            hkStringPtr_ctor_a76c0(dp);
            if (dp != sp) {
                hkStringPtr_assign_a7820(dp, sp);
                dp[8] = sp[8];
            }
        }
        dp += 0x10;
        sp += 0x10;
    }
    d->size = newSize;
}

// hkArray<hkStringPtr>::operator=
__forceinline void CopyArrStrPtr(HkArr* d, const HkArr* s) {
    int oldSize = d->size;
    int newSize = s->size;
    int copyCount = newSize > oldSize ? oldSize : newSize;
    Reserve(d, newSize, 8);
    char* data = d->data;
    for (int i = oldSize - newSize - 1; i >= 0; --i)
        hkStringPtr_dtor((char*)&((clib::hkStringPtr*)data)[((long long)i + newSize)]);
    data = d->data;
    char* sd = s->data;
    for (long long k = 0; k < copyCount; ++k)
        hkStringPtr_assign_a7820((char*)&((clib::hkStringPtr*)data)[k], (char*)&((clib::hkStringPtr*)sd)[k]);
    sd = s->data + (long long)copyCount * 8;
    data = d->data + (long long)copyCount * 8;
    for (int i = 0; i < newSize - copyCount; ++i) {
        char* dp = (char*)&((clib::hkStringPtr*)data)[(long long)i];
        if (dp) hkStringPtr_ctor_a7740(dp, (char*)&((clib::hkStringPtr*)sd)[(long long)i]);
    }
    d->size = newSize;
}

// hkArray<hkaSkeleton::LocalFrameOnBone>::operator= ({hkRefPtr<hkLocalFrame>; int boneIndex})
__forceinline void CopyArrFrames(HkArr* d, const HkArr* s) {
    int oldSize = d->size;
    int newSize = s->size;
    int copyCount = newSize > oldSize ? oldSize : newSize;
    Reserve(d, newSize, 0x10);
    char* data = d->data;
    for (long long i = oldSize - newSize - 1; i >= 0; --i) {
        void** p = (void**)&((Struct_hkSubString_start_el*)data)[(i + newSize)];
        if (*p) hkReferencedObject_RemoveReference(*p);
        *p = 0;
    }
    data = d->data;
    char* sd = s->data;
    for (long long k = 0; k < copyCount; ++k) {
        char* sp = (char*)ARRAY_ELEMENT(Struct_hkSubString_start_el, sd, k);
        char* dp = (char*)ARRAY_ELEMENT(Struct_hkSubString_start_el, data, k);
        if (*(void**)sp) hkReferencedObject_AddReference(*(void**)sp);
        if (*(void**)dp) hkReferencedObject_RemoveReference(*(void**)dp);
        *(void**)dp = *(void**)sp;
        ((Struct_hkSubString_start_el*)dp)->unk08 = ((Struct_hkSubString_start_el*)sp)->unk08;
    }
    sd = s->data;
    data = d->data;
    char* dp = (char*)&((Struct_hkSubString_start_el*)data)[(long long)copyCount];
    char* sp = (char*)&((Struct_hkSubString_start_el*)sd)[(long long)copyCount];
    for (long long n = newSize - copyCount; n > 0; --n) {
        if (dp) {
            if (*(void**)sp) hkReferencedObject_AddReference(*(void**)sp);
            *(void**)dp = *(void**)sp;
            ((Struct_hkSubString_start_el*)dp)->unk08 = ((Struct_hkSubString_start_el*)sp)->unk08;
        }
        dp += 0x10;
        sp += 0x10;
    }
    d->size = newSize;
}

// new hkaSkeleton(*src), then lockTranslation = true for every bone with a parent.
__forceinline char* CloneSkeleton(char* src) {
    char* sk = HeapAlloc(0x78);
    *(unsigned*)&((Struct_BuildRig_sk*)sk)->unk08 = 0x1FFFF;
    *(void**)sk = vtbl_141a07ce0;
    hkStringPtr_ctor_a76c0(sk + 0x10);
    for (int o = 0x18; o <= 0x68; o += 0x10) {
        *(void**)(sk + o) = 0;
        ((Struct_CloneSkeleton_sk*)((char*)sk + o))->unk08 = 0;
        *(unsigned*)&((Struct_CloneSkeleton_sk*)((char*)sk + o))->unk0C = 0x80000000u;
    }
    hkStringPtr_assign_a7820(sk + 0x10, src + 0x10);
    CopyArr16((HkArr*)&((Struct_BuildRig_sk*)sk)->unk18, (HkArr*)(src + 0x18));
    CopyArrBones((HkArr*)&((Struct_BuildRig_sk*)sk)->unk28, (HkArr*)(src + 0x28));
    CopyArrPose((HkArr*)(sk + 0x38), (HkArr*)(src + 0x38));
    CopyArrFloat((HkArr*)(sk + 0x48), (HkArr*)(src + 0x48));
    CopyArrStrPtr((HkArr*)(sk + 0x58), (HkArr*)(src + 0x58));
    CopyArrFrames((HkArr*)(sk + 0x68), (HkArr*)(src + 0x68));
    long long nb = ((Struct_BuildRig_sk*)sk)->unk30;
    for (long long k = 0; k < nb; ++k) {
        if ((((Struct_BuildRig_sk*)sk)->unk18)[k] >= 0)
            *(char*)&((Struct_CloneSkeleton_x28_el*)(((Struct_BuildRig_sk*)sk)->unk28))[k].unk08[0] = 1;
    }
    return sk;
}

struct ScrapGuard {
    ScrapArr a;
    __forceinline ScrapGuard() {
        a.alloc = 0;
        a.data = 0;
        a.cap = 0;
        BSTArrayBase_ctor(&a.size);
    }
    __forceinline ~ScrapGuard() {
        if (a.data) {
            BSScrapArrayAllocator_Deallocate(&a);
            a.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&a.size);
    }
};

struct PathStrGuard {
    PathStr s;
    __forceinline PathStrGuard() {
        s.ptr = 0;
        s.lenCap = 0;
    }
    __forceinline ~PathStrGuard() { s.ptr = 0; }
};

struct RefGuard {
    void* p;
    __forceinline ~RefGuard() {
        if (p) hkReferencedObject_RemoveReference(p);
    }
};

struct LocalSymbolLinker : hkbSymbolLinker {  // the names of the behaviours' events or variables, only while they are linked
    __forceinline LocalSymbolLinker() {
        idToNameMap.size = 0;
        localCapacity = 0;
        idToNameMap.data = 0;
        idToNameMap.capacityAndFlags = (int)0x80000000;
        localMemory = 0;
        hkCachedHashMap_ctor_b5560((char*)&nameToIdMap);
    }
    __forceinline ~LocalSymbolLinker() { hkbSymbolLinker_dtor(this); }
};

struct BehGraphGuard {
    BehGraphTmp g;
    __forceinline BehGraphGuard() { hkbCharacter_ctor_d72f0(&g); }
    __forceinline ~BehGraphGuard() { hkbCharacter_dtor_d7500(&g); }
};

struct VisitorGuard {
    ClipVisitor v;
    __forceinline ~VisitorGuard() { BSAnimGraphVisit_BShkbVisitor_dtor(&v); }
};

struct LocalArrGuard {
    LocalArr16 a;
    __forceinline LocalArrGuard() {
        a.data = 0;
        a.size = 0;
        a.cap = (int)0x80000000;
        a.initCap = 8;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* p = lifo->cur;
        char* next = p + 0x80;
        if (lifo->maxAlloc < 0x80 || (unsigned long long)next > (unsigned long long)lifo->end)
            p = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x80);
        else
            lifo->cur = next;
        a.data = (short*)p;
        a.cap = (int)0x80000008;
        a.local = (short*)p;
    }
    __forceinline ~LocalArrGuard() {
        char* local = (char*)a.local;
        if (local == (char*)a.data) a.size = 0;
        int ic = a.initCap;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int bytes = (ic * 2 + 0x7F) & ~0x7F;
        int aligned = (bytes + 0xF) & ~0xF;
        if (bytes > lifo->maxAlloc || local + aligned != lifo->cur || lifo->base == local)
            hkLifoAllocator_slowBlockFree(lifo, local, aligned);
        else
            lifo->cur = local;
        a.size = 0;
        if (a.cap >= 0) ContBufFree(a.data, (a.cap & 0x3FFFFFFF) * 2);
    }
};

// Clone the skeletons into a new rig object (0x58) and publish it through info slots 12/13.
__forceinline void BuildRig(char* a1, LoadInfo& info) {
    char* rig = *(char**)&((BShkbAnimationGraph*)a1)->characterInstance.unk50;
    char* mem = HeapAlloc(0x58);
    *(unsigned short*)&((hkbCharacterSetup*)mem)->memSizeAndFlags = 0x58;
    char* ch = hkbCharacterSetup_ctor_ffcf0(mem);
    hkbCharacterSetup_setCharacterPropertyIdMap(ch, hkbCharacterSetup_GetCharacterPropertyIdMap(rig));
    hkpPointToPathConstraintData_setPath(ch, ((Struct_BuildRig_a0*)rig)->unk40);

    char* sk1 = CloneSkeleton(((Struct_140bcd240_ret*)(GetSub(a1)))->skeleton);
    char* sk2 = CloneSkeleton(((Struct_BuildRig_a0*)rig)->unk20);

    if (*(void**)&((Struct_BuildRig_a0*)rig)->unk28) {
        LocalArrGuard la;
        char* rd = ((Struct_BuildRig_a0*)rig)->unk28;
        short found = -1;
        if (((Struct_BuildRig_rd*)rd)->unk10 && ((Struct_BuildRig_rd*)rd)->unk18 && BShkbUtils_GetRootIndex(((Struct_BuildRig_rd*)rd)->unk10, &found) &&
            found != -1) {
            short bone = -1;
            for (int k = 0; k < ((Struct_BuildRig_rd*)rd)->unk28 && bone == -1; ++k) {
                char* e = (char*)&((Struct_BuildRig_x20_el*)(((Struct_BuildRig_rd*)rd)->unk20))[(long long)k];
                if (*(short*)e == found) bone = ((Struct_BuildRig_BuildRig*)e)->unk02;
            }
            if (bone != -1) {
                char* skel = *(char**)&((Struct_BuildRig_rd*)rd)->unk18;
                short* parents = *(short**)&((hkaSkeleton*)skel)->parentIndices.data;
                unsigned short root = (unsigned short)bone;
                for (short j = parents[bone]; j != -1; j = parents[j]) root = (unsigned short)j;
                unsigned long long tmp;
                hkaSkeletonUtils_getBoneChain(&tmp, skel, root, (unsigned short)bone, &la.a);
            }
        }
        for (int k = 0; k < la.a.size; ++k)
            *(char*)&((Struct_BuildRig_x28_el*)(((Struct_BuildRig_sk2*)sk2)->unk28))[(long long)la.a.data[k]].unk08[0] = 0;
    }

    ReleaseAssign((void**)(ch + 0x20), sk2);

    if (((Struct_BuildRig_a0*)rig)->unk28) {
        char* m = HeapAlloc(0x90);
        *(unsigned short*)&((hkaSkeletonMapper*)m)->memSizeAndFlags = 0x90;
        char* mp = hkaSkeletonMapper_ctor(m, ((Struct_BuildRig_a0*)rig)->unk28 + 0x10);
        hkReferencedObject_AddReference(sk1);
        if (*(void**)&((hkaSkeletonMapper*)mp)->mapping.skeletonA) hkReferencedObject_RemoveReference(*(void**)&((hkaSkeletonMapper*)mp)->mapping.skeletonA);
        *(char**)&((hkaSkeletonMapper*)mp)->mapping.skeletonA = sk1;
        hkReferencedObject_AddReference(sk2);
        if (*(void**)&((hkaSkeletonMapper*)mp)->mapping.skeletonB) hkReferencedObject_RemoveReference(*(void**)&((hkaSkeletonMapper*)mp)->mapping.skeletonB);
        *(char**)&((hkaSkeletonMapper*)mp)->mapping.skeletonB = sk2;
        ReleaseAssign((void**)(ch + 0x28), mp);
    }
    if (((Struct_BuildRig_a0*)rig)->unk30) {
        char* m = HeapAlloc(0x90);
        *(unsigned short*)&((hkaSkeletonMapper*)m)->memSizeAndFlags = 0x90;
        char* mp = hkaSkeletonMapper_ctor(m, ((Struct_BuildRig_a0*)rig)->unk30 + 0x10);
        hkReferencedObject_AddReference(sk2);
        if (*(void**)&((hkaSkeletonMapper*)mp)->mapping.skeletonA) hkReferencedObject_RemoveReference(*(void**)&((hkaSkeletonMapper*)mp)->mapping.skeletonA);
        *(char**)(mp + 0x10) = sk2;
        hkReferencedObject_AddReference(sk1);
        if (*(void**)(mp + 0x18)) hkReferencedObject_RemoveReference(*(void**)(mp + 0x18));
        *(char**)(mp + 0x18) = sk1;
        ReleaseAssign((void**)(ch + 0x30), mp);
    }
    ReleaseAssign((void**)info.p[12], ch);
    ReleaseAssign((void**)info.p[13], rig);
    hkReferencedObject_AddReference(rig);
    hkReferencedObject_RemoveReference(sk1);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140bcd240(BShkbAnimationGraph* self /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, bool fullLoad /* src: GUESS (medium) */) {
    bool result = false;
    unsigned savedTag = tls_memContext;
    tls_memContext = 0x3A;
    {
        ScrapGuard scrap;
        PathStrGuard dir;
        PathStrGuard file;
        SplitPathAtLastSeparator(path, &dir.s, &file.s);
        RefGuard proj;
        proj.p = 0;
        proj.p = sub_140bde550(CStr(dir.s), CStr(file.s), (char*)&self->characterInstance, (char*)&self->projectHandle, (char*)&self->projectName, &scrap.a);
        if (proj.p) {
            void* gm = ((Struct_140bcd240_unk1F8*)self->projectHandle)->unk28;
            self->projectDBData = (BShkbHkxDB__ProjectDBData*)((char* (*)(void*))(*(void***)gm)[11])(gm);
            bool notLoaded = true;
            LoadInfo info;
            if (BShkbHkxDB_ProjectDBData_BeginInit((char*)self->projectDBData, &info)) {
                LocalSymbolLinker variables;
                LocalSymbolLinker events;
                {
                    BehGraphGuard g;
                    void* rig = self->characterInstance.unk50;
                    if (rig) hkReferencedObject_AddReference(rig);
                    void** slot = (void**)(g.g.raw + 0x50);
                    if (*slot) hkReferencedObject_RemoveReference(*slot);
                    *slot = rig;
                    hkbCharacter_setBehavior(&g.g, proj.p);
                    void* r = sub_140bde7b0(proj.p, &scrap.a, CStr(dir.s), &g.g, &events, &variables);
                    ReleaseAssign((void**)info.p[11], r);
                }
                CollectIndexedNames(&events, info.p[4], info.p[5], (char*)&self->projectName);
                BShkbUtils_FillNameToIndexMap(&variables, info.p[3], (char*)&self->projectName);

                hkbAnimationBindingSet* bs = (hkbAnimationBindingSet*)HeapAlloc(0x20);
                ((Struct_140bcd240_bs*)bs)->unk0C = 0;
                *(void**)&bs->bindings.size = 0;
                *(unsigned int*)&bs->memSizeAndFlags = 0x1FFFF;
                *(void**)bs = vtbl_1419c0f98;
                bs->bindings.data = 0;
                bs->bindings.size = 0;
                *(unsigned int*)&bs->bindings.capacityAndFlags = 0x80000000u;
                ReleaseAssign((void**)info.p[10], bs);
                hkbCharacter_setAnimationBindingSet((char*)&self->characterInstance, *(void**)info.p[10]);
                ReleaseAssign((void**)&self->behaviorGraph, BShkbUtils_CloneRootGraph((char*)&self->characterInstance, proj.p));
                notLoaded = false;

                unsigned base = BShkbUtils_LoadCharacterAsset(CStr(dir.s), (char*)&self->characterInstance, fullLoad, (char*)&self->projectDBData->nameToEventID[0], info.p[0]);
                if (!fullLoad && *(void**)&self->projectDBData->animationBindingSet) {
                    BSTArray_SetSize_dc160(info.p[1], base);
                    BShkbUtils_SetResourceIDs(CStr(dir.s), (char*)&self->characterInstance, info.p[1]);

                    Struct_140bcd240_bf* bf = (Struct_140bcd240_bf*)info.p[2];
                    unsigned words = (*(unsigned*)&self->projectDBData->animationSlots.size + 0x1F) >> 5;
                    if (words > *(unsigned*)&bf->wordCount) {
                        if (words > 1) {
                            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            unsigned* newBits = (unsigned*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, (unsigned long long)words * 4, 0, 0);
                            *(void**)bf = newBits;
                            unsigned old = *(unsigned*)&bf->wordCount;
                            if (old == 1) {
                                unsigned w = *(unsigned*)&bf->inlineWords;
                                *(void**)&bf->inlineWords = newBits;
                                *newBits = w;
                            } else {
                                if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                void* grownBits = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, (unsigned long long)words * 4, 0, 0);
                                *(void**)bf = grownBits;
                                crt_memcpy_s_0c240(grownBits, old * 4, newBits, old * 4);
                                if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(newBits, 0);
                                *(void**)&bf->inlineWords = *(void**)bf;
                            }
                        }
                        *(unsigned*)&bf->wordCount = words;
                        bf = (Struct_140bcd240_bf*)info.p[2];
                    }
                    unsigned cnt = *(unsigned*)&bf->wordCount;
                    memset(cnt <= 1 ? (void*)&bf->inlineWords : *(void**)&bf->inlineWords, 0, cnt * 4);

                    unsigned d = *(unsigned*)&((hkbAnimationBindingSet*)(*(char**)&self->projectDBData->animationBindingSet))->bindings.size - base;
                    if (d) {
                        Struct_140bcd240_arr* arr = (Struct_140bcd240_arr*)info.p[8];
                        unsigned sz = arr->size;
                        bool ok = true;
                        if (d != sz) {
                            unsigned cap = arr->capacity;
                            if (d > cap) {
                                if (cap)
                                    ok = BSTArrayHeapAllocator_Reallocate(arr, d, sz, 0, 0, 1);
                                else
                                    ok = BSTArrayHeapAllocator_Allocate(arr, d, 1);
                            }
                        }
                        if (ok) arr->size = d;
                        for (unsigned long long k = 0; k < d; ++k)
                            (*(char**)info.p[8])[k] = 0;
                    }
                }

                VisitorGuard vis;
                vis.v.ref = 0;
                vis.v.i10 = 0;
                vis.v.vtbl = vtbl_141a07df0;
                vis.v.p18 = info.p[7];
                BShkbVisitor_SetTarget(&vis.v, (char*)&self->characterInstance);
                BShkbVisitor_VisitChildren((char*)self->behaviorGraph, &vis.v);
                BShkbUtils_CreateStateArrayFromVariables(self->behaviorGraph, info.p[3], info.p[6]);
                if (!fullLoad && g_pBSSpeedSamplerDBManager) BSSpeedSamplerDBManager_LoadSampleData(g_pBSSpeedSamplerDBManager, (char*)&self->projectName, info.p[9]);

                if (self->characterInstance.unk50 && (char*)self->characterInstance.unk30 && hkbRagdollDriver_getRagdoll((char*)self->characterInstance.unk30) &&
                    *(void**)&((Struct_140bcd240_ret*)(GetSub((char*)self)))->skeleton) {
                    bool found = false;
                    long long off = 0x10;
                    for (int i = 1;; ++i, off += 0x10) {
                        if (i >= ((Struct_140bcd240_x40*)(((Struct_140bcd240_a1*)(GetSub((char*)self)))->skeleton))->boneCount) break;
                        if (found) break;
                        found = *(char*)&((Struct_140bcd240_x28*)((char*)(((Struct_140bcd240_x40_b*)(((Struct_140bcd240_a1_b*)(GetSub((char*)self)))->skeleton))->bones) + off))->isTranslationLocked == 0;
                    }
                    if (found) BuildRig((char*)self, info);
                }
            }
            BShkbHkxDB_ProjectDBData_EndInit((char*)self->projectDBData);
            hkbCharacterSetup_setCharacterPropertyIdMap((char*)self->characterInstance.unk50, self->projectDBData->characterPropertyIdMap);
            hkbBehaviorGraph* gs;
            if (notLoaded) {
                hkbCharacter_setAnimationBindingSet((char*)&self->characterInstance, *(void**)&self->projectDBData->animationBindingSet);
                gs = (hkbBehaviorGraph*)BShkbUtils_CloneRootGraph((char*)&self->characterInstance, proj.p);
                ReleaseAssign((void**)&self->behaviorGraph, gs);
            } else {
                gs = self->behaviorGraph;
            }
            *(char**)&gs->userData = (char*)self;
            if (!bDriveRagdollWithGraph_Animation) hkbRagdollDriver_setRagdoll((char*)self->characterInstance.unk30, 0);
            BShkbAnimationGraph_DestroyGeneratorOutputs(self);
            result = true;
        } else {
            if (self->characterInstance.unk60) hkReferencedObject_RemoveReference(self->characterInstance.unk60);
            self->characterInstance.unk60 = 0;
            hkbCharacter_setBehavior((char*)&self->characterInstance, 0);
            hkbRagdollDriver_setRagdoll((char*)self->characterInstance.unk30, 0);
            if ((void*)self->behaviorGraph) hkReferencedObject_RemoveReference((void*)self->behaviorGraph);
            self->behaviorGraph = 0;
        }
    }
    tls_memContext = savedTag;
    return result;
}
