// BGSProcedureTreeExecStateFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeExecStateFactory.h
#include "types/BGSProcedureTreeExecStateFactory.h"
#include "types/BGSTypedItem.h"
#include <windows.h>
#include "types/BSTDerivedCreator.h"
#include "skd_ints.h"
#include "array_element.h"
#include "types/_nested.h"
#pragma comment(linker, "/alternatename:sub_1415a743c_s=sub_1415a743c")
namespace {
// Struct_14045ab50_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045ab50_manager {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x17D8];      // 20
    unsigned char _pad_17F8[0x28];
    void* entries;                     // 1820
};
}
namespace {
// Struct_14045ab50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045ab50_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
}
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

// sub_14045ab50  name: BGSProcedureTreeExecStateFactory::DestroySafe  // src: FO4_PDB (?DestroySafe@BGSProcedureTreeExecStateFactory@@SAXPEAVIProcedureTreeExecState@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.3)
// static
void BGSProcedureTreeExecStateFactory::DestroySafe(BGSTypedItem* self) {
    SKD_FN(14045ab50);
    if (!self) return;
    u64* key = (u64*)((void* (*)(void*))(*(const BGSTypedItem_vtbl**)self)->vf5)(self);  // src: GUESS (medium)
    Struct_14045ab50_manager* manager = (Struct_14045ab50_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium) (singleton map owner)
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    char* bucketArray = (char*)manager->entries;  // src: GUESS (medium)
    if (bucketArray) {
        // Bucket index is hash masked by (bucket count - 1), so the count is a power of two.
        Struct_14045ab50_entry* entry = ARRAY_ELEMENT(Struct_14045ab50_entry, bucketArray, (keyHash & (manager->capacity - 1)));  // src: GUESS (medium)
        if (entry->next) {
            while (entry->key != *key) {
                entry = (Struct_14045ab50_entry*)entry->next;
                if ((char*)entry == (char*)manager->sentinel) return;  // reached the sentinel: key not present
            }
            BSTDerivedCreator* handler = (BSTDerivedCreator*)entry->handler;  // src: GUESS (medium)
            if (handler)
                handler->Destroy(self);
        }
    }
}
