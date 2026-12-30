// name: BGSBttDB::DBTraits::Create  // src: LE_MAP (?Create@DBTraits@BGSBttDB@@SAXAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@PBDABVArgsType@12@AAPAVBGSDistantTreeBlock@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14050a660: TLS-tagged scope; allocate 0x88 object, init fields, publish via *outPtr, post-init call.
// Known callee: sub_140f014c0 = BSResourceNiBinaryStream::dtor (releases niStream below).
#include "types/MemoryManager.h"

namespace {
// Struct_14050a660_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050a660_info {
    long long terrainManager;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    short coordX;                        // 48  src: GUESS (low)
    short coordY;                        // 4A  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14050a660_info) == 0x50, "Struct_14050a660_info layout");
}

namespace {
// Struct_14050a660_published: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050a660_published {
    unsigned char _pad_0[0x78];
    void* info;                        // 78  src: GUESS (low)
    unsigned char isLoaded;                // 80  src: GUESS (medium)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_14050a660_published) == 0x88, "Struct_14050a660_published layout");
}

namespace {
// Struct_14050a660_srcInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050a660_srcInfo {
    long long ownerHandle;                    // 00  src: GUESS (low)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14050a660_srcInfo) == 0x10, "Struct_14050a660_srcInfo layout");
}

namespace {
// Struct_14050a660_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050a660_obj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x14];          // 10
    unsigned char unk24[0x8];           // 24
    unsigned int unk2C;                 // 2C
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    long long unk40;  // 40
    unsigned char _pad_48[0xC];
    unsigned char unk54[0x8];           // 54
    unsigned int unk5C;                 // 5C
    void* unk60;                        // 60
    unsigned char _pad_68[0x8];
    long long unk70;                    // 70
    long long ownerHandle;                    // 78  src: GUESS (low)
    unsigned short isLoaded;               // 80  src: GUESS (medium)
    unsigned char unk82;                // 82
    unsigned char _pad_83[0x5];
};
static_assert(sizeof(Struct_14050a660_obj) == 0x88, "Struct_14050a660_obj layout");
}
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* t) : p(t), old(*t) { *p = 0x57; }
    ~TagScope() { *p = old; }
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

#include <stdint.h>
#include "global_names.h"
struct BGSTerrainManager;
struct BSResourceNiBinaryStream;
struct NiBinaryStream;

namespace {
// Struct_14050a660_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a660_outPtr {
    void* published;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14050a660_outPtr) == 0x8, "Struct_14050a660_outPtr layout");
}
struct MemoryManager;
extern "C" unsigned long BGSTerrainManager_SetNeedsImmediateUpdate(BGSTerrainManager* self, void* cellX, void* cellY);  // 140516500
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" void BGSDistantTreeBlock_Read(void* a, NiBinaryStream* b);  // 14050b670
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;
extern "C" int DAT_1431f4de0;
extern "C" char DAT_1420b3358[];
extern "C" char DAT_1420b3354[];

extern "C" void sub_14050a660(void** src /* src: GUESS (low) */, char* unusedArg /* src: GUESS (low) */, Struct_14050a660_srcInfo* srcInfo /* src: GUESS (medium) */, Struct_14050a660_outPtr* outPtr /* src: GUESS (medium) */) {
    unsigned* t = &core1_tlsAllocTag;  // src: GUESS (medium) pointer to TLS alloc tag
    TagScope scope(t);  // src: GUESS (medium) RAII tag set to 0x57 for this call
    char niStream[56];  // src: GUESS (medium) BSResourceNiBinaryStream temp, dtor'd at end
    Struct_14050a660_obj* result;  // src: GUESS (medium) published object or null
    BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)niStream, src, 1, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14050a660_obj* obj = (Struct_14050a660_obj*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (high) 0x88 object
    if (obj) {
        int savedValue = srcInfo->unk08;  // src: GUESS (low)
        long long ownerHandle = srcInfo->ownerHandle;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(obj);
        BSTArrayBase_ctor(&obj->unk10);
        (*(long long*)&obj->unk24) = 0;
        obj->unk2C = 0;
        obj->unk30 = g_BGSBttDB_DBTraits_Create_data_2;
        obj->unk40 = 0;
        (*(long long*)&obj->unk54) = 0;
        obj->unk5C = 0;
        obj->unk60 = g_BGSBttDB_DBTraits_Create_data;
        obj->unk70 = 0;
        obj->ownerHandle = ownerHandle;
        obj->isLoaded = 0;
        obj->unk82 = 1;
        g_BGSBttDB_DBTraits_Create_int = savedValue;
        result = obj;
    } else {
        result = 0;
    }
    outPtr->published = result;
    BGSDistantTreeBlock_Read(result, (NiBinaryStream*)niStream);
    Struct_14050a660_published* published = (Struct_14050a660_published*)outPtr->published;  // src: GUESS (medium) reloaded after post-init call
    unsigned savedTag = *t;  // src: GUESS (low) saved TLS tag for restore
    *t = 0x57;
    published->isLoaded = 1;
    Struct_14050a660_info* info = (Struct_14050a660_info*)published->info;  // src: GUESS (low) nested record
    int coordY = info->coordY;  // src: GUESS (low)
    int coordX = info->coordX;  // src: GUESS (low)
    BGSTerrainManager_SetNeedsImmediateUpdate((BGSTerrainManager*)info->terrainManager, &coordX, &coordY);
    *t = savedTag;
    BSResourceNiBinaryStream_dtor_014c0(niStream);
}
