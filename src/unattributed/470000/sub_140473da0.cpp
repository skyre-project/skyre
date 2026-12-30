// name: UnitTestBGSProcedureGuard  // src: FO4_PDB (?UnitTestBGSProcedureGuard@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.2 above the next one)
// sub_140473da0: bucket lookup keyed by DAT_1431ec828 in the object returned by sub_14045d250, then vtable dispatch on the found value.
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140473da0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140473da0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140473da0_node) == 0x18, "Struct_140473da0_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec828;

extern "C" long long sub_140473da0(void) {
    // ProcedureFactory singleton (sub_14045d250 = ProcedureFactory::GetSingleton)
    Struct_14045c7c0* manager = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    // hashes the global key; sub_140ce25f0 is the CRC32 helper
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName);
    long long result;  // src: GUESS (medium)
    // bucket array at +0x1820, bucket count at +0xc, chain sentinel at +0x18
    char* buckets = (char*)manager->buckets;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = hash & (unsigned)(manager->bucketCount - 1);  // src: GUESS (medium)
        result = 3 * bucketIndex;
        Struct_140473da0_node* node = (Struct_140473da0_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium)
        if (node->next) {
            result = BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName;
            while (node->key != BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName) {
                node = (Struct_140473da0_node*)node->next;
                if ((char*)node == (char*)manager->endMarker)
                    return result;
            }
            char* handler = (char*)node->handler;  // src: GUESS (low)
            if (handler) {
                result = (*(long long (**)(char*))(*(void***)handler + 1))(handler);
                if (result)
                    return (*(long long (**)(void*, int))(*(void***)result))((void*)result, 1);
            }
        }
    }
    return result;
}
