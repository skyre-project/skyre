// name: BSTCreateFactoryManager<BSFixedString,IProcedure,256>::Create  // src: GUESS (confidence: medium) (looks the creator of a procedure up by its name and calls its Create; the Load functions of the procedure tree make their procedures with it)
#include "types/Struct_14045c7c0.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureTyped.h"

namespace {
// Struct_140472700_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140472700_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140472700_entry) == 0x18, "Struct_140472700_entry layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// Hash-table lookup by *a1 in the table at +0x1820; calls vtbl[1] of the found value.
extern "C" BGSProcedureTyped* sub_140472700(unsigned long long* key /* src: GUESS (medium) */) {
    Struct_14045c7c0* mgr = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);  // hash of the key (CRC32 per known callee name)
    char* buckets = (char*)mgr->buckets;  // src: GUESS (medium)
    if (!buckets)
        return nullptr;
    unsigned long long bucketIdx = hash & (mgr->bucketCount - 1);  // src: GUESS (medium)
    Struct_140472700_entry* entry = &((Struct_140472700_entry*)buckets)[bucketIdx];  // src: GUESS (medium)
    if (!entry->next)
        return nullptr;
    while (entry->key != *key) {
        entry = (Struct_140472700_entry*)entry->next;
        if ((char*)entry == (char*)mgr->endMarker)
            return nullptr;
    }
    BSTDerivedCreator* value = (BSTDerivedCreator*)entry->creator;  // src: GUESS (medium)
    if (value)
        return (BGSProcedureTyped*)value->CreateImpl();
    return nullptr;
}
