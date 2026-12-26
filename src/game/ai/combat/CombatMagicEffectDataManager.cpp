// CombatMagicEffectDataManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicEffectDataManager.h
#include "types/CombatMagicEffectDataManager.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140833180_DAT_1420b98d0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140833180_DAT_1420b98d0_el {
    unsigned char unk00[0x30];  // 00
};
}
// Initializes self fields and, for each 0x30-byte record in DAT_1420b98d0, calls sub_14084a720 (1 or 5 times).
namespace {
// Struct_140833180_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140833180_self_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140833180_self_2) == 0x18, "Struct_140833180_self_2 layout");
}
namespace {
}
namespace {
// Struct_140833180_recordPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140833180_recordPtr {
    unsigned int unk00;                 // 00
    char unk04;                         // 04
    unsigned char _pad_5[0x3];
    char unk08;                         // 08
    char unk09;                         // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140833180_recordPtr) == 0x10, "Struct_140833180_recordPtr layout");
}
extern "C" void* DAT_143254a70;
extern "C" char DAT_1420b9d24[];
extern "C" char DAT_1420b98d0[];
extern "C" unsigned int DAT_1420b9d20;
extern "C" bool BSTScatterTable_InsertOrAssign_4a720(void*, const void*, const void*, void*);

// sub_140833180  name: CombatMagicEffectDataManager::CombatMagicEffectDataManager  // src: FO4_PDB (??0CombatMagicEffectDataManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 16.4)
// Initializes self fields and, for each 0x30-byte record in DAT_1420b98d0, calls sub_14084a720 (1 or 5 times).
char* CombatMagicEffectDataManager::Construct_140833180() {
    SKD_FN(140833180);
    CombatMagicEffectDataManager* self /* src: GUESS (medium) */ = this;
    try {
        unsigned int recordIndex;  // src: GUESS (medium)
        Struct_140833180_recordPtr* record;  // src: GUESS (medium)
        Struct_140833180_recordPtr* recordPtr;  // src: GUESS (medium)
        unsigned long long key;  // src: GUESS (medium)
        char scratch;  // src: GUESS (low)
        CombatMagicEffectDataManager_pInstance = self;
        *(unsigned long long*)((Struct_140833180_self_2*)self)->unk14 = 0;
        self->effectDataMap.good = 0;
        self->effectDataMap.sentinel = g_CombatMagicEffectDataManager_ctor_data_2;
        self->effectDataMap.entries = 0;
        recordIndex = 0;
        if (g_CombatMagicEffectDataManager_ctor_int != 0) {
            do {
                record = (Struct_140833180_recordPtr*)ARRAY_ELEMENT(Struct_140833180_DAT_1420b98d0_el, g_CombatMagicEffectDataManager_ctor_data, recordIndex);
                recordPtr = record;
                // Build the key from record bytes 4, 8, 9 and the leading dword.
                key = (unsigned long long)(unsigned char)record->unk08 | (2ULL * (unsigned long long)(unsigned char)record->unk09) | (unsigned long long)((((unsigned int)(unsigned char)record->unk04) | (record->unk00 << 8)) << 8);
                BSTScatterTable_InsertOrAssign_4a720(&self->effectDataMap.pad08, &key, &recordPtr, &scratch);  // src: GUESS (low)
                if (!record->unk00) {
                    // Zero leading dword: emit four extra keys with different flag bits.
                    key = (unsigned long long)(unsigned char)record->unk08 | (2ULL * ((unsigned long long)(unsigned char)record->unk09 | 0x28000ULL)) | ((unsigned long long)(unsigned char)record->unk04 << 8);
                    BSTScatterTable_InsertOrAssign_4a720(&self->effectDataMap.pad08, &key, &recordPtr, &scratch);  // src: GUESS (low)
                    key = (unsigned long long)(unsigned char)record->unk08 | (2ULL * ((unsigned long long)(unsigned char)record->unk09 | 0x100000ULL)) | ((unsigned long long)(unsigned char)record->unk04 << 8);
                    BSTScatterTable_InsertOrAssign_4a720(&self->effectDataMap.pad08, &key, &recordPtr, &scratch);  // src: GUESS (low)
                    key = (unsigned long long)(unsigned char)record->unk08 | (2ULL * ((unsigned long long)(unsigned char)record->unk09 | 0x20000ULL)) | ((unsigned long long)(unsigned char)record->unk04 << 8);
                    BSTScatterTable_InsertOrAssign_4a720(&self->effectDataMap.pad08, &key, &recordPtr, &scratch);  // src: GUESS (low)
                    key = (unsigned long long)(unsigned char)record->unk08 | (2ULL * ((unsigned long long)(unsigned char)record->unk09 | 0x110000ULL)) | ((unsigned long long)(unsigned char)record->unk04 << 8);
                    BSTScatterTable_InsertOrAssign_4a720(&self->effectDataMap.pad08, &key, &recordPtr, &scratch);  // src: GUESS (low)
                }
                ++recordIndex;
            } while (recordIndex < g_CombatMagicEffectDataManager_ctor_int);
        }
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
