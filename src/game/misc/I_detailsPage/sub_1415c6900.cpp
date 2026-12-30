// name: I_detailsPage::HandleBuyRequest  // src: GUESS (confidence: medium) (checks credit cost against DAT_14369aea0, then opens a yes/no sure-prompt or a not-enough-credits me)
// sub_1415c6900: UI_detailsPage buy prompt / insufficient credits handler
#include "types/MemoryManager.h"
#include "types/UI_DialogYesNo.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1415c6900_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c6900_unk70 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1415c6900_unk70) == 0x10, "Struct_1415c6900_unk70 layout");
}

namespace {
struct Struct_1415c6900_itemName;
}

namespace {
// Struct_1415c6900_itemName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6900_itemName {
    Struct_1415c6900_itemName* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xA8];
    int price;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    int salePrice;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x14];
    char isOnSale;  // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415c6900_itemName) == 0xF0, "Struct_1415c6900_itemName layout");
}

namespace {
// Struct_1415c6900_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6900_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6900_vec) == 0x18, "Struct_1415c6900_vec layout");
}

namespace {
// Struct_1415c6900_page: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6900_page {
    unsigned char _pad_0[0x68];
    unsigned long long itemDetails;           // 68  src: GUESS (medium)
    Struct_1415c6900_unk70* unk70;      // 70
    unsigned char _pad_78[0x188];
    unsigned long long confirmDialog;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6900_page) == 0x208, "Struct_1415c6900_page layout");
}

namespace {
// Struct_1415c6900_pageData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6900_pageData {
    void* name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long nameCapacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xA8];
    int price;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    int salePrice;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x14];
    char isOnSale;  // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415c6900_pageData) == 0xF0, "Struct_1415c6900_pageData layout");
}

typedef unsigned long long u64;
struct Vec3;

extern "C" {
long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);
u64* std_string_append_14530(u64* self, const char* ptr, u64 count);
struct MemoryManager;
void* std_vector_EmplaceReallocate_2f9c0(Vec3* v, char* where, void** val);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void operator_delete_sized(void* ptr, unsigned long long size);
u64* StringInternMap_GetOrInsert(const char* s);
void UI_DialogYesNo_InitChildWidgets(char* a1, long long a2, long long a3, char* a4, char* a5);
void* UIMessageManager_CreateDialogMessage(void* a1, void* a2);
void* UI_Dialog_ctor(void* self);

void I_detailsPage_OnPromptDeclined(void*);
void sub_1415c55d0(void*);
__declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern char vtbl_141b58418[];
extern char vtbl_141b59938[];
extern __m128i DAT_141b5c0d0;
extern __m128 DAT_141b5c690;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char* DAT_14369acb8;
extern unsigned long long DAT_14369acd8;
extern unsigned long long DAT_14369aea0;
}

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;

    __forceinline StdString(const char* s) {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
        unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) (strlen loop)
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline void append(const char* s, unsigned long long n) {
        std_string_append_14530((u64*)this, s, n);
    }

    __forceinline const char* c_str() const {
        const char* p = buf;  // src: GUESS (medium)
        if (res >= 0x10)
            p = ptr;
        return p;
    }

    __forceinline ~StdString() {
        unsigned long long r = res;
        if (r >= 0x10) {
            unsigned long long sz = r + 1;  // src: GUESS (medium)
            char* p = ptr;  // src: GUESS (medium)
            char* orig = p;  // src: GUESS (medium)
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((unsigned long long)(orig - p - 8) > 0x1F) {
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
    int field_50;
    char pad_54[0x54];
    unsigned long long field_a8;
    unsigned long long field_b0;
    unsigned long long field_b8;
    unsigned long long field_c0;
    char pad_c8[0x38];
    unsigned long long field_100;
    char pad_108[0x38];
    unsigned long long field_140;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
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
    void* vtbl;
    void* fn;
    void* obj;
    unsigned long long pad[4];
    void* self;
};

}  // namespace

extern "C" void sub_1415c6900(Struct_1415c6900_page* page /* src: GUESS (medium) (UI page, a1[0xD]/a1[0xE] used as sub-objects) */) {
    Struct_1415c6900_pageData* pageData = (Struct_1415c6900_pageData*)page->itemDetails;  // src: GUESS (low)
    // Credit cost lives at 0xD0 when the flag byte at 0xE8 is set, else 0xC8
    int creditCost = pageData->isOnSale ? pageData->salePrice : pageData->price;  // src: GUESS (medium)
    if (g_MemoryManager_Shutdown_bb9b0_ptr_8 >= (unsigned long long)(long long)creditCost) {
        DialogYesNo* dlg = new DialogYesNo();
        page->confirmDialog = (unsigned long long)dlg;

        const char* promptKey = (const char*)StringInternMap_GetOrInsert("CreationsSurePromptBuy");  // src: GUESS (medium)
        StdString prompt(promptKey);
        prompt.append(" ", 1);

        const Struct_1415c6900_itemName* itemName = (Struct_1415c6900_itemName*)page->itemDetails;  // src: GUESS (medium)
        if (itemName->capacity >= 0x10)
            itemName = itemName->next;
        unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) (strlen loop)
        do {
            ++len;
        } while (((const char*)itemName)[len] != 0);
        prompt.append((const char*)itemName, len);

        void* obj = page->unk70->unk08;  // src: GUESS (low)
        (*(void (**)(void*, unsigned int))(*(char**)obj + 0x30))(obj, 0);

        __m128 iconRect = kVec4_1320_630_2520_1530;  // src: GUESS (low)

        FuncObj noCallback;  // src: GUESS (low)
        noCallback.vtbl = vtbl_141b58418;
        noCallback.fn = (void*)&I_detailsPage_OnPromptDeclined;
        noCallback.obj = page;
        noCallback.self = &noCallback;

        FuncObj yesCallback;  // src: GUESS (low)
        yesCallback.vtbl = vtbl_141b58418;
        yesCallback.fn = (void*)&sub_1415c55d0;
        yesCallback.obj = page;
        yesCallback.self = &yesCallback;

        UI_DialogYesNo_InitChildWidgets((char*)page->confirmDialog, (long long)&iconRect, (long long)prompt.c_str(), (char*)&yesCallback, (char*)&noCallback);

        UI_DialogYesNo* dlgHandle = (UI_DialogYesNo*)page->confirmDialog;  // src: GUESS (medium)
        Struct_1415c6900_vec* vec = (Struct_1415c6900_vec*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (low)
        char* end = (char*)vec->end;  // src: GUESS (medium)
        if ((char*)vec->capacityEnd == end) {
            std_vector_EmplaceReallocate_2f9c0((Vec3*)vec, end, (void**)&dlgHandle);
        } else {
            *(void**)end = dlgHandle;
            *(char**)&vec->end += 8;
        }
    } else {
        // Not enough credits: show the message instead of the prompt
        const char* msgKey = (const char*)StringInternMap_GetOrInsert("Not enough credits");  // src: GUESS (medium)
        StdString msg(msgKey);
        __m128 iconRect = kVec4_1320_630_2520_1530;  // src: GUESS (low)
        const char* cstr = msg.c_str();  // src: GUESS (medium)
        if (!g_UI_DialogMessage_dtor_pUI_DialogMessage) {
            UIMessageManager_CreateDialogMessage(&iconRect, (void*)cstr);
        }
    }
}
