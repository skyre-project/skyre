// name: hkPlatformObjectWriter::hkPlatformObjectWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.698, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkPlatformObjectWriter::hkPlatformObjectWriter(hkStructureLayout const &,hkPlatformObjectWriter::Cache *,hkFlags<hkObjectCopier::ObjectCopierFlagBits,unsigned int>))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkPlatformObjectWriter.h"
#include "types/hkPlatformObjectWriter__Cache.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkPlatformObjectWriter::Cache in sub_140cb9ff0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140cb9ff0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cb9ff0_v8 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cb9ff0_v8) == 0xA, "Struct_140cb9ff0_v8 layout");
}

namespace {
// Struct_140cb9ff0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb9ff0_v9 {
    char pointerSize;                         // 00  src: GUESS (medium)
    char isLittleEndian;                         // 01  src: GUESS (medium)
    char hasPaddingReuse;                         // 02  src: GUESS (low)
    char hasEmptyBaseReuse;                         // 03  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140cb9ff0_v9) == 0x8, "Struct_140cb9ff0_v9 layout");
}
extern "C" char DAT_141a1b8f8[];
extern "C" char DAT_1420c2888[];
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkStructureLayout_ctor(char* a, char* b);  // 140b2f450
extern "C" void* hkObjectCopier_ctor(char* a, int* b, int* c, int d);  // 140b2fc50
extern "C" char* hkPlatformObjectWriter_getLayout(char* a);  // 140cba340
extern "C" char* hkPlatformObjectWriter_Cache_ctor(char* a);  // 140cb9e00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkPlatformObjectWriter* sub_140cb9ff0(hkPlatformObjectWriter* writer /* src: GUESS (medium) */, int* layout /* name src: FO4_PDB */, hkReferencedObject* cache /* name src: FO4_PDB */, int flags /* name src: FO4_PDB */) {
    int ruleLayout;
    *(int*)&writer->memSizeAndFlags = 0x1ffff;
    *(void**)writer = hkPlatformObjectWriter_vftable;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140cb9ff0_v8* copierBlk = (Struct_140cb9ff0_v8*)(char*)mm->blockAlloc(0x20);
    copierBlk->memSizeAndFlags = 0x20;
    hkStructureLayout_ctor((char*)&ruleLayout, hkStructureLayout_HostLayoutRules);
    *(void**)&writer->copier = hkObjectCopier_ctor((char*)copierBlk, &ruleLayout, layout, flags);
    Struct_140cb9ff0_v9* layoutRec = (Struct_140cb9ff0_v9*)hkPlatformObjectWriter_getLayout((char*)writer);
    if (layoutRec->pointerSize == hkStructureLayout_HostLayoutRules[0] && layoutRec->isLittleEndian == hkStructureLayout_HostLayoutRules[1] &&
        layoutRec->hasPaddingReuse == hkStructureLayout_HostLayoutRules[2] && layoutRec->hasEmptyBaseReuse == hkStructureLayout_HostLayoutRules[3]) {
        writer->cache = 0;
    } else if (cache) {
        cache->AddReference();
        *(char**)&writer->cache = (char*)cache;
    } else {
        hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm2 = tls2->heap;
        hkPlatformObjectWriter__Cache* cacheMem = (hkPlatformObjectWriter__Cache*)(char*)mm2->blockAlloc(0x40);
        cacheMem->memSizeAndFlags = 0x40;
        *(char**)&writer->cache = hkPlatformObjectWriter_Cache_ctor((char*)cacheMem);
    }
    return writer;
}
