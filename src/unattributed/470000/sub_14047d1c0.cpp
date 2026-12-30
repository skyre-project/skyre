// name: UnitTestBGSProcedurePursue  // src: FO4_PDB (?UnitTestBGSProcedurePursue@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// Hash-bucket lookup at self+0x1820; on hit, calls vfunc chain on the stored object.
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14047d1c0_objVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047d1c0_objVtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14047d1c0_objVtbl) == 0x10, "Struct_14047d1c0_objVtbl layout");
}

namespace {
// Struct_14047d1c0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047d1c0_object {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14047d1c0_object) == 0x8, "Struct_14047d1c0_object layout");
}

namespace {
// Struct_14047d1c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14047d1c0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14047d1c0_entry) == 0x18, "Struct_14047d1c0_entry layout");
}

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec8e0;

extern "C" long long sub_14047d1c0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    // CRC32 of the key selects the bucket
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName);
    unsigned long long bucketTable = (unsigned long long)self->buckets;  // src: GUESS (medium)
    if (bucketTable) {
        unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(self->bucketCount - 1);  // src: GUESS (medium)
        if (*(unsigned long long*)(bucketTable + bucketIndex * 0x18 + 0x10)) {
            Struct_14047d1c0_entry* entry = (Struct_14047d1c0_entry*)(bucketTable + bucketIndex * 0x18);  // src: GUESS (medium)
            result = BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName;
            do {
                if (entry->key == BGSProcedureTyped_BGSProcedureBase_kProcedurePursueParamTypes_ProcedureTypeName) goto found;
                entry = (Struct_14047d1c0_entry*)entry->next;
            } while ((char*)entry != (char*)self->endMarker);
            return result;
        found: {
            Struct_14047d1c0_object* object = (Struct_14047d1c0_object*)entry->creator;  // src: GUESS (medium)
            if (object) {
                Struct_14047d1c0_objVtbl* objVtbl = (Struct_14047d1c0_objVtbl*)object->unk00;  // src: GUESS (medium)
                result = ((long long (*)(void*))objVtbl->unk08)(object);
                if (result) {
                    Struct_14047d1c0_object* resultObj = (Struct_14047d1c0_object*)result;  // src: GUESS (medium)
                    char* resultVtbl = (char*)resultObj->unk00;  // src: GUESS (medium)
                    return ((long long (*)(void*, int)) * (void**)resultVtbl)(resultObj, 1);
                }
            }
        }
        }
    }
    return result;
}
