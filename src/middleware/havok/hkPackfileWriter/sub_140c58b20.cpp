// name: hkPackfileWriter::hkPackfileWriter  // src: LE_MAP (??0hkPackfileWriter@@QAE@ABUOptions@0@@Z, matched by the vtables it references: hkPackfileWriter)
// hkPackfileWriter-style object constructor: sets vtable, default fields, member inits, copies 24-byte source at +0x128.
#include "types/Options.h"
#include "types/hkPackfileWriter.h"
#include <intrin.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c58b20_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c58b20_s {
    unsigned char _pad_0[0x11C];
    unsigned char unk11C[0x4];  // 11C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c58b20_s) == 0x120, "Struct_140c58b20_s layout");
}

struct Map;

extern "C" char DAT_141a16f70[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325b250[];
extern "C" char DAT_14325b2a0[];
extern "C" char DAT_14325b1b0[];
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" void* sub_140c58b20(hkPackfileWriter* self /* src: GUESS (high) */, Options* options /* name src: FO4_PDB */ /* src: FO4_PDB */) {
    hkPackfileWriter* s = self;
    *(unsigned int*)&s->memSizeAndFlags = 0x1ffff;
    *(void**)s = hkPackfileWriter_vftable;
    s->pendingWrites.data = 0;
    s->pendingWrites.size = 0;
    s->pendingWrites.capacityAndFlags = 0x80000000u;
    s->knownObjects.elem = 0;
    s->knownObjects.numElems = 0;
    s->knownObjects.hashMod = -1;
    s->imports.elem = 0;
    s->imports.numElems = 0;
    s->imports.hashMod = -1;
    s->exports.elem = 0;
    s->exports.numElems = 0;
    s->exports.hashMod = -1;
    hkCachedHashMap_ctor_b5560((void**)&s->knownClasses);
    hkCachedHashMap_ctor_b5560((void**)&s->knownEnums);
    s->replacements.elem = 0;
    s->replacements.numElems = 0;
    s->replacements.hashMod = -1;
    s->knownSections.data = 0;
    s->knownSections.size = 0;
    s->knownSections.capacityAndFlags = 0x80000000u;
    hkCachedHashMap_ctor_b5560((void**)&s->sectionTagToIndex);
    s->objectsWithUnregisteredClass.data = 0;
    s->objectsWithUnregisteredClass.size = 0;
    *(long long*)&s->objectsWithUnregisteredClass.capacityAndFlags = -0x80000000LL;
    s->contentsClassPWIndex = -1;
    *(unsigned long long*)&s->numDataInstances = 0;
    s->sectionOverrideByPointer.elem = 0;
    s->sectionOverrideByPointer.numElems = 0;
    s->sectionOverrideByPointer.hashMod = -1;
    hkCachedHashMap_ctor_b5560((void**)&s->sectionOverrideByType);
    s->pwIndexesFromReferencedPointer.unk00 = 0;
    s->pwIndexesFromReferencedPointer.unk08 = 0;
    s->pwIndexesFromReferencedPointer.unk0C = 0x80000000u;
    s->pwIndexesFromReferencedPointer.unk10 = 0;
    s->pwIndexesFromReferencedPointer.unk18 = 0;
    *(long long*)((Struct_140c58b20_s*)s)->unk11C = -1LL;
    _mm_storeu_si128((__m128i*)&s->startOptions, _mm_loadu_si128((const __m128i*)options));
    *(double*)&s->startOptions.contentsVersion = *(double*)&options->top;
    hkMapBase_insert_a6a60((Map*)&s->knownObjects, hkContainerHeapAllocator_s_alloc, (unsigned long long)hkClassEnumClass, 0xFFFFFFFFFFFFFFFFULL);
    hkMapBase_insert_a6a60((Map*)&s->knownObjects, hkContainerHeapAllocator_s_alloc, (unsigned long long)hkClassMemberClass, 0xFFFFFFFFFFFFFFFFULL);
    hkMapBase_insert_a6a60((Map*)&s->knownObjects, hkContainerHeapAllocator_s_alloc, (unsigned long long)hkClassClass, 0xFFFFFFFFFFFFFFFFULL);
    return self;
}
