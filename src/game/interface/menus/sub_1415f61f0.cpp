// name: LoadOrderMenu::ShowDeleteConfirmPrompt  // src: GUESS (confidence: medium) (builds "CreationsSurePromptDelete" caption with selected item name, pushes dialog to stack)
// sub_1415f61f0: creates and pushes the "CreationsSurePromptDelete" confirmation dialog in the LoadOrder menu.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1415f61f0_dialog: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f61f0_dialog {
    unsigned char _pad_0[0x58];
    unsigned int selectedIndex;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f61f0_dialog) == 0x5C, "Struct_1415f61f0_dialog layout");
}

namespace {
// Struct_1415f61f0_menuData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f61f0_menuData {
    unsigned char _pad_0[0x90];
    unsigned long long dialogsStart;           // 90  src: GUESS (medium)
    unsigned long long dialogsEnd;           // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f61f0_menuData) == 0xA0, "Struct_1415f61f0_menuData layout");
}

namespace {
// Struct_1415f61f0_d2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f61f0_d2 {
    unsigned char _pad_0[0x58];
    unsigned int selectedIndex;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x24];
    unsigned long long entries;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f61f0_d2) == 0x88, "Struct_1415f61f0_d2 layout");
}

namespace {
// Struct_1415f61f0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f61f0_item {
    unsigned char _pad_0[0x58];
    unsigned long long content;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f61f0_item) == 0x60, "Struct_1415f61f0_item layout");
}

namespace {
struct Struct_1415f61f0_s2;
}

// Opaque_1415f61f0_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f61f0_val;

namespace {
// Struct_1415f61f0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f61f0_s2 {
    Struct_1415f61f0_s2* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f61f0_s2) == 0x20, "Struct_1415f61f0_s2 layout");
}

namespace {
// Struct_1415f61f0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f61f0_vec {
    unsigned char _pad_0[0x8];
    void* dialogsEnd;                        // 08  src: GUESS (medium)
    void* dialogsCapacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f61f0_vec) == 0x18, "Struct_1415f61f0_vec layout");
}

using u64 = unsigned long long;
struct Vec3;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void* std_vector_EmplaceReallocate_2f9c0(Vec3* v, char* where, void** val);  // 14012f9c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2);  // 1415c1cc0
extern "C" void UI_DialogYesNo_InitChildWidgets(char* self, long long panelBounds, long long labelText, char* yesHandler, char* noHandler);  // 1415e8080
extern "C" void* UI_DialogYesNo_ctor(void* self);  // 1415e85a0

extern "C" void EmptyFunction_06cb0();  // 141606cb0
extern "C" void sub_1415f6460(void*);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;

extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c690;

extern "C" void* vtbl_141b58f50;
extern "C" void* vtbl_141b5a0c8;

namespace {

struct PromptObj {
    char pad[0x148];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline PromptObj() {
        UI_DialogYesNo_ctor(this);
    }
};

struct StdString {
    union {
        char* ptr;
        char buf[16];
    };
    u64 size;
    u64 res;

    __forceinline StdString(const char* s) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        u64 len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline ~StdString() {
        u64 r = res;
        if (r >= 0x10) {
            u64 sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((u64)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct FuncBuf {
    void* slots[8];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415f61f0(u64* menu /* src: GUESS (medium) */) {
    u64 dialog = menu[13];  // src: GUESS (medium) (menu field 13 holds the dialog state)
    if (((Struct_1415f61f0_dialog*)dialog)->selectedIndex == 0)
        return;

    u64 menuData = menu[12];  // src: GUESS (medium) (menu field 12 holds the menu data)
    u64 end_ptr = ((Struct_1415f61f0_menuData*)menuData)->dialogsEnd;  // src: GUESS (medium) (end of a vector at +0x90)
    int64_t diff = (int64_t)(end_ptr - ((Struct_1415f61f0_menuData*)menuData)->dialogsStart) >> 3;  // src: GUESS (medium) (element count)
    if (diff != 0 && *(u64*)(end_ptr - 8) != 0)
        return;

    PromptObj* obj = new PromptObj();  // src: GUESS (high) (constructed prompt object)
    menu[18] = (u64)obj;

    const char* promptText = (const char*)StringInternMap_GetOrInsert("CreationsSurePromptDelete");  // src: GUESS (high) (prompt caption key)
    StdString str(promptText);

    u64 dialogBlock = menu[13];
    u64 arr = ((Struct_1415f61f0_d2*)dialogBlock)->entries;  // src: GUESS (medium) (item array)
    u64 idx = ((Struct_1415f61f0_d2*)dialogBlock)->selectedIndex;  // src: GUESS (medium) (selected index)
    u64 item = *(u64*)(arr + idx * 8);  // src: GUESS (medium) (selected item)
    const Struct_1415f61f0_s2* itemName = (Struct_1415f61f0_s2*)(((Struct_1415f61f0_item*)item)->content + 0x58);  // src: GUESS (low) (item name string)
    if ((u64)itemName->capacity >= 0x10)
        itemName = itemName->next;

    u64 len2 = -1;
    do {
        ++len2;
    } while (((const char*)itemName)[len2] != 0);
    std_string_append_14530((u64*)&str, (const char*)itemName, len2);

    const char* suffixText = (const char*)StringInternMap_GetOrInsert("?");  // src: GUESS (medium) (question-mark suffix)
    u64 len3 = -1;
    do {
        ++len3;
    } while (suffixText[len3] != 0);
    std_string_append_14530((u64*)&str, suffixText, len3);

    __m128 promptBounds = kVec4_1320_630_2520_1530;  // src: GUESS (low) (prompt position/size block)
    u64 callbackContext = *(u64*)(menu[12] + 0x60);  // src: GUESS (low) (callback context)

    FuncBuf yesCallback;  // src: GUESS (medium) (first callback functor)
    yesCallback.slots[0] = &vtbl_141b58f50;
    yesCallback.slots[1] = (void*)&EmptyFunction_06cb0;
    yesCallback.slots[2] = (void*)callbackContext;
    yesCallback.slots[7] = &yesCallback;

    FuncBuf noCallback;  // src: GUESS (medium) (second callback functor)
    noCallback.slots[0] = &vtbl_141b5a0c8;
    noCallback.slots[1] = (void*)&sub_1415f6460;
    noCallback.slots[2] = menu;
    noCallback.slots[7] = &noCallback;

    const char* cstr = str.buf;  // src: GUESS (high) (message c-string)
    if (str.res >= 0x10)
        cstr = str.ptr;

    UI_DialogYesNo_InitChildWidgets((char*)menu[18], (long long)&promptBounds, (long long)cstr, (char*)&noCallback, (char*)&yesCallback);

    Opaque_1415f61f0_val* val = (Opaque_1415f61f0_val*)menu[18];  // src: GUESS (medium) (dialog to push)
    Struct_1415f61f0_vec* vec = (Struct_1415f61f0_vec*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (medium) (dialog stack vector)
    char* cur = (char*)vec->dialogsEnd;  // src: GUESS (medium) (vector end)
    if ((char*)vec->dialogsCapacityEnd == cur) {
        std_vector_EmplaceReallocate_2f9c0((Vec3*)vec, cur, (void**)&val);
    } else {
        *(void**)cur = val;
        *(u64*)&vec->dialogsEnd += 8;
    }

    SendMarketplaceEvent_c1cc0(3, "UIMenuOK");
}
