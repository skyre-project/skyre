// name: I_detailsPage::OnDownloadRequested  // src: GUESS (confidence: medium) (compares required vs available disk space, then shows the CreationsSurePromptDownload yes/no dialog )
// sub_1415c6260: checks available disk space for a Creation download and opens UI_DialogYesNo or shows an error.
#include "types/UI_DialogYesNo.h"
#include "types/UI_DialogMessage.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct Struct_1415c6260_namePtr;
}

namespace {
// Struct_1415c6260_namePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6260_namePtr {
    Struct_1415c6260_namePtr* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6260_namePtr) == 0x20, "Struct_1415c6260_namePtr layout");
}

namespace {
// Struct_1415c6260_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6260_subObj {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1415c6260_subObj) == 0x10, "Struct_1415c6260_subObj layout");
}

namespace {
// Struct_1415c6260_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6260_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6260_vec) == 0x18, "Struct_1415c6260_vec layout");
}

namespace {
// Struct_1415c6260_self_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415c6260_self::unk68; class not known)
struct Struct_1415c6260_self_unk68 {
    unsigned char _pad_0[0xB0];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_1415c6260_self_unk68) == 0xB8, "Struct_1415c6260_self_unk68 layout");
}

namespace {
// Struct_1415c6260_self_unk180: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415c6260_self::unk180; class not known)
struct Struct_1415c6260_self_unk180 {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1415c6260_self_unk180) == 0x98, "Struct_1415c6260_self_unk180 layout");
}

namespace {
// Struct_1415c6260_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6260_self {
    unsigned char _pad_0[0x68];
    Struct_1415c6260_self_unk68* namePtr;  // 68  src: GUESS (low)
    void* unk70;                         // 70
    unsigned char _pad_78[0x108];
    Struct_1415c6260_self_unk180* unk180;  // 180
    unsigned char _pad_188[0x78];
    void* confirmDialog;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6260_self) == 0x208, "Struct_1415c6260_self layout");
}

typedef unsigned long long u64;

namespace {
struct Vec3;
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void* std_vector_EmplaceReallocate_2f9c0(Vec3* v, char* where, void** val);  // 14012f9c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void I_detailsPage_OnPromptDeclined(char* owner);  // 1415c5530
extern "C" long long sub_1415c5620(char* self);
extern "C" void UI_DialogYesNo_InitChildWidgets(char* self, long long panelBounds, long long labelText, char* yesHandler, char* noHandler);  // 1415e8080
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void* a1, void* a2);  // 1415f90c0
extern "C" void* UI_Dialog_ctor(void* self);  // 141607fb0
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_141b58418[];
extern "C" char vtbl_141b59938[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c670;
extern "C" __m128 DAT_141b5c690;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" void* DAT_14369acd8;

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdString() {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
    }

    __forceinline ~StdString() {
        u64 r = res;
        if (r >= 0x10) {
            u64 sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct DialogYesNo {
    void* vftable;
    char pad_08[0x48];
    unsigned int field_50;
    char pad_54[0x54];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    char pad_c8[0x38];
    u64 field_100;
    char pad_108[0x38];
    u64 field_140;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline DialogYesNo() {
        UI_Dialog_ctor(this);
        vftable = vtbl_141b59938;
        field_a8 = 0;
        field_b8 = 0;
        field_c0 = 0;
        field_100 = 0;
        field_140 = 0;
        field_50 = 7;
    }
};

struct FuncObj {
    void* slots[8];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415c6260(Struct_1415c6260_self* self /* src: GUESS (high) */) {
    u64 reqSpace = self->namePtr->unkB0;
    float fReq = reqSpace;
    u64 availSpace = self->unk180->unk90;
    float fAvail = availSpace;

    if (fReq >= fAvail) {
        __m128 msgBoxData = kVec4_1220_680_2620_1480;
        u64* msg = StringInternMap_GetOrInsert("CreationsNotEnoughSpaceToDownloadMod");
        if (!g_UI_DialogMessage_dtor_pUI_DialogMessage) {
            UIMessageManager_CreateDialogMessage(&msgBoxData, msg);
        }
        return;
    }

    Struct_1415c6260_subObj* subObj = (Struct_1415c6260_subObj*)self->unk70;
    char* target = (char*)subObj->unk08;
    (*(void (**)(char*, unsigned int))(*(char**)target + 0x30))(target, 0);

    DialogYesNo* dlg = new DialogYesNo();
    self->confirmDialog = dlg;

    const char* promptKey = (const char*)StringInternMap_GetOrInsert("CreationsSurePromptDownload");
    StdString prompt;

    u64 len3 = -1;
    u64 len1 = -1;
    do {
        ++len1;
    } while (promptKey[len1] != 0);
    std_string_assign_0d1b0((long long*)&prompt, promptKey, len1);

    std_string_append_14530((u64*)&prompt, " ", 1);

    const Struct_1415c6260_namePtr* namePtr = (Struct_1415c6260_namePtr*)self->namePtr;
    if ((u64)namePtr->capacity >= 0x10) {
        namePtr = namePtr->next;
    }
    u64 len2 = -1;
    do {
        ++len2;
    } while (((const char*)namePtr)[len2] != 0);
    std_string_append_14530((u64*)&prompt, (const char*)namePtr, len2);

    const char* questionMark = (const char*)StringInternMap_GetOrInsert("?");
    do {
        ++len3;
    } while (questionMark[len3] != 0);
    std_string_append_14530((u64*)&prompt, questionMark, len3);

    __m128 dlgData = kVec4_1320_630_2520_1530;

    FuncObj fnNo;
    fnNo.slots[0] = vtbl_141b58418;
    fnNo.slots[1] = (void*)&I_detailsPage_OnPromptDeclined;
    fnNo.slots[2] = self;
    fnNo.slots[7] = &fnNo;

    FuncObj fnYes;
    fnYes.slots[0] = vtbl_141b58418;
    fnYes.slots[1] = (void*)&sub_1415c5620;
    fnYes.slots[2] = self;
    fnYes.slots[7] = &fnYes;

    const char* promptCStr = (prompt.res >= 0x10) ? prompt.ptr : prompt.buf;
    UI_DialogYesNo_InitChildWidgets((char*)self->confirmDialog, (long long)&dlgData, (long long)promptCStr, (char*)&fnYes, (char*)&fnNo);

    UI_DialogYesNo* dlgPtr = (UI_DialogYesNo*)self->confirmDialog;
    Struct_1415c6260_vec* vec = (Struct_1415c6260_vec*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);
    char* end = (char*)vec->end;
    if ((char*)vec->capacityEnd != end) {
        *(void**)end = dlgPtr;
        *(char**)&vec->end += 8;
    } else {
        std_vector_EmplaceReallocate_2f9c0((Vec3*)vec, end, (void**)&dlgPtr);
    }
}
