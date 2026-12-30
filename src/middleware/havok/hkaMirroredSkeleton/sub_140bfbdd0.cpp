// name: hkaMirroredSkeleton::hkaMirroredSkeleton  // src: LE_MAP (??0hkaMirroredSkeleton@@QAE@PBVhkaSkeleton@@@Z, matched by the vtables it references: hkaMirroredSkeleton)
// hkaMirroredSkeleton-style ctor: sets vtable/fields, inits sub-object, allocates index + 16-byte arrays from TLS heap.
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeleton.h"
#include "types/hkaMirroredSkeleton.h"
#include <intrin.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140bfbdd0_boneInvariants_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfbdd0_boneInvariants_el {
    unsigned char invariant[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bfbdd0_boneInvariants_el) == 0x10, "Struct_140bfbdd0_boneInvariants_el layout");
}

extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void* hkMemoryRouter_alignedAlloc(void*, unsigned, unsigned);  // 140aa3970
extern "C" char DAT_141a0d430[];
extern "C" char DAT_1417eab80[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" hkaMirroredSkeleton* sub_140bfbdd0(hkaMirroredSkeleton* self, hkaSkeleton* skeleton /* name src: FO4_PDB */) {
    hkaSkeleton* src = skeleton;
    unsigned char v;
    self->skeleton = skeleton;
    *(void**)self = hkaMirroredSkeleton_vftable;
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)&self->parentIndices = src->parentIndices.data;
    ((void* (*)(void*, unsigned char))hkCachedHashMap_ctor_b5560)(&self->annotationNameMap, v);
    int n = src->bones.size;
    self->numBones = n;
    hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* p = hkMemoryRouter_alignedAlloc(t->heap, 2 * n, 0x10);
    *(void**)&self->bonePairMap = p;
    n = self->numBones;
    t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* q = hkMemoryRouter_alignedAlloc(t->heap, (n + 1) << 4, 0x10);
    *(void**)&self->boneInvariants = q;
    __m128i c = *(__m128i*)kVec4_0_0_0_1;
    short i = 0;
    if (self->numBones > 0) {
        do {
            *ARRAY_ELEMENT(short, self->bonePairMap, (int)i) = i;
            ((__m128i*)self->boneInvariants)[i] = c;
            i++;
        } while ((int)i < self->numBones);
    }
    int n2 = self->numBones;
    *(__m128i*)((Struct_140bfbdd0_boneInvariants_el*)self->boneInvariants)[(long long)n2].invariant = *(__m128i*)kVec4_0_0_0_1;
    return self;
}
