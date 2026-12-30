// name: MapMarker::MapMarker  // src: LE_MAP (matched by reading the code, confidence: high: fills quest, reference handle, name, class and scope of a 0x38-byte marker; fits the LE map constructor)
// Constructs a 0x30-byte name-resolve record at a1 from (name ptr, flags, a3, a4) and resolves the name via refcounted lookups.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESObjectREFR;

// Opaque_1402846b0_listA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402846b0_listA;

// Opaque_140999200_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140999200_target;

namespace {
// Struct_140999200_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140999200_record {
    long long unk00;                    // 00
    unsigned int refHandle;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char name[0x8];           // 10  src: GUESS (medium)
    int flags;                          // 18  src: GUESS (low)
    int kind;                          // 1C  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140999200_record) == 0x38, "Struct_140999200_record layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void UpdateTaggedString(const void* self, const char* s);  // 14020d150
extern "C" int BGSLocalizedString_QLength(void* self);  // 14020d280
extern "C" void* ExtraDataList_GetTeleportName(void* self);  // 140164ee0
extern "C" void* DoorTeleportData_GetTeleportCellMapName(void* self);  // 140191910

namespace {
struct RelGuard {
    char* p;
    explicit RelGuard(char* x) : p(x) {}
    ~RelGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" char* sub_140999200(Struct_140999200_record* record /* src: GUESS (medium) */, unsigned* nameId /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, int kind /* src: GUESS (low) */, char* name /* src: GUESS (medium) */) {
    record->unk00 = 0;
    record->refHandle = *nameId;
    BGSLocalizedString_ctor(&record->name);  // src: GUESS (low)
    record->flags = flags;
    record->kind = kind;
    record->unk20 = 0xFFFFFFFFu;
    record->unk28 = 0;
    record->unk30 = 1;
    if (name && *name) {
        UpdateTaggedString(&record->name, name);  // src: GUESS (low)
    } else if (!flags && kind == 1) {
        name = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&record->refHandle, &name);  // src: GUESS (low)
        char* resolved = name;  // src: GUESS (medium)
        RelGuard g(resolved);
        if (resolved) {
            Opaque_140999200_target* target = (Opaque_140999200_target*)((void* (*)(char*))TESObjectREFR_GetTeleport)(resolved);  // src: GUESS (medium)
            if (target) {
                Opaque_1402846b0_listA* entry = (Opaque_1402846b0_listA*)ExtraDataList_GetTeleportName((char*)&((TESObjectREFR*)resolved)->extraList);  // src: GUESS (low)
                BSFixedString_assign_b11e0(&record->name, entry);  // src: GUESS (low)
                if (!BGSLocalizedString_QLength(&record->name)) {
                    void* fallback = DoorTeleportData_GetTeleportCellMapName(target);  // src: GUESS (low)
                    BSFixedString_assign_b11e0(&record->name, fallback);  // src: GUESS (low)
                }
            }
        }
    }
    return (char*)record;  // src: GUESS (low)
}
