// name: UnitTestBGSProcedureDialogue  // src: FO4_PDB (?UnitTestBGSProcedureDialogue@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_140462430: bucket lookup on singleton table (+0x1820) by key DAT_1431ec6c0; dispatches found value's vfuncs.
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140462430_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140462430_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140462430_entry) == 0x18, "Struct_140462430_entry layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec6c0;

extern "C" long long sub_140462430(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned keyHash;  // src: GUESS (medium) hash of DAT_1431ec6c0 via sub_140ce25f0
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName);
    long long result = 0;  // src: GUESS (medium) return value, 0 when no entry matches
    char* bucketTable = (char*)self->buckets;  // src: GUESS (medium) bucket array in singleton
    if (bucketTable) {
        // mask = bucket count - 1 (power-of-two table)
        unsigned long long bucketIndex = (unsigned long long)keyHash & (unsigned long long)(self->bucketCount - 1);  // src: GUESS (medium) index into buckets
        result = 3 * bucketIndex;
        Struct_140462430_entry* entry = (Struct_140462430_entry*)(bucketTable + 0x18 * bucketIndex);  // src: GUESS (medium) first node of bucket, 0x18-byte stride
        if (entry->next) {
            result = BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName;
            while (entry->key != BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName) {
                entry = (Struct_140462430_entry*)entry->next;
                if ((char*)entry == (char*)self->endMarker)
                    return result;
            }
            char* object = (char*)entry->creator;  // src: GUESS (medium) value stored in matching entry
            if (object) {
                result = (*(long long (**)(char*))(*(char**)object + 8))(object);
                if (result)
                    return (*(long long (**)(long long, int))(*(char**)result))(result, 1);
            }
        }
    }
    return result;
}
