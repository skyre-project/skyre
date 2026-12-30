// name: CreationsMenu::ShowDeleteConfirmation  // src: GUESS (confidence: medium) (builds "CreationsSurePromptDelete" text with item name, creates modal dialog, queues it, plays "UIMe)
// sub_1415deba0: builds and pushes the "CreationsSurePromptDelete" confirmation dialog
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1415deba0_menu_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415deba0_menu_data {
    unsigned char _pad_0[0x58];
    unsigned int selectedIndex;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415deba0_menu_data) == 0x5C, "Struct_1415deba0_menu_data layout");
}

namespace {
// Struct_1415deba0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415deba0_owner {
    unsigned char _pad_0[0x90];
    unsigned long long dialogsStart;           // 90  src: GUESS (medium)
    unsigned long long dialogsEnd;           // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415deba0_owner) == 0xA0, "Struct_1415deba0_owner layout");
}

namespace {
// Struct_1415deba0_d_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415deba0_d_ptr {
    unsigned char _pad_0[0x58];
    unsigned int selectedIndex;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x24];
    unsigned long long entries;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415deba0_d_ptr) == 0x88, "Struct_1415deba0_d_ptr layout");
}

namespace {
// Struct_1415deba0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415deba0_item {
    unsigned char _pad_0[0x58];
    unsigned long long content;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1415deba0_item) == 0x60, "Struct_1415deba0_item layout");
}

namespace {
struct Struct_1415deba0_name_str;
}

// Opaque_1415deba0_modal_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415deba0_modal_ptr;

namespace {
// Struct_1415deba0_name_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415deba0_name_str {
    Struct_1415deba0_name_str* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415deba0_name_str) == 0x20, "Struct_1415deba0_name_str layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415deba0_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415deba0_queue {
    unsigned char _pad_0[0x8];
    void* dialogsEnd;                        // 08  src: GUESS (medium)
    void* dialogsCapacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415deba0_queue) == 0x18, "Struct_1415deba0_queue layout");
}

typedef unsigned long long u64;
struct Vec3;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void* std_vector_EmplaceReallocate_2f9c0(Vec3* v, char* where, void** val);  // 14012f9c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void UI_DialogYesNo_InitChildWidgets(char* self, long long panelBounds, long long labelText, char* yesHandler, char* noHandler);  // 1415e8080
extern "C" void* UI_DialogYesNo_ctor(void* self);  // 1415e85a0

extern "C" void EmptyFunction_06cb0();  // 141606cb0
extern "C" void sub_1415dee10(void*);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c690;
extern "C" char vtbl_141b58f50[];
extern "C" char vtbl_141b58df8[];

namespace {

struct ModalObj {
    char pad[0x148];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ModalObj() {
        UI_DialogYesNo_ctor(this);
    }
};

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdStr() {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
    }
    __forceinline ~StdStr() {
        u64 r = res;
        if (r >= 0x10) {
            u64 sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415deba0(u64* menu /* src: GUESS (medium) */) {
    // menu[0xD] holds the data block whose entry count gates the prompt
    u64 menu_data = menu[0xD];  // src: GUESS (low)
    if (((Struct_1415deba0_menu_data*)menu_data)->selectedIndex == 0)
        return;

    u64 owner = menu[0xC];  // src: GUESS (low)
    u64 end_ptr = ((Struct_1415deba0_owner*)owner)->dialogsEnd;
    int64_t diff = (int64_t)(end_ptr - ((Struct_1415deba0_owner*)owner)->dialogsStart) >> 3;
    if (diff != 0 && *(u64*)(end_ptr - 8) != 0)
        return;

    ModalObj* modal = new ModalObj();
    menu[0xF] = (u64)modal;

    const char* prompt_title = (const char*)StringInternMap_GetOrInsert("CreationsSurePromptDelete");  // src: GUESS (medium)
    StdStr str;
    u64 npos = ~0ULL;
    u64 len1 = npos;
    do {
        ++len1;
    } while (prompt_title[len1] != 0);
    std_string_assign_0d1b0((long long*)&str, prompt_title, len1);

    u64 d_ptr = menu[0xD];
    u64 arr = ((Struct_1415deba0_d_ptr*)d_ptr)->entries;
    u64 idx = ((Struct_1415deba0_d_ptr*)d_ptr)->selectedIndex;
    u64 item = *(u64*)(arr + idx * 8);
    const Struct_1415deba0_name_str* name_str = (Struct_1415deba0_name_str*)(((Struct_1415deba0_item*)item)->content + 0x58);
    if ((u64)name_str->capacity >= 0x10)
        name_str = name_str->next;
    u64 len2 = npos;
    do {
        ++len2;
    } while (((const char*)name_str)[len2] != 0);
    std_string_append_14530((u64*)&str, (const char*)name_str, len2);

    // appends a literal "?" suffix to the prompt text
    const char* suffix = (const char*)StringInternMap_GetOrInsert("?");  // src: GUESS (medium)
    do {
        ++npos;
    } while (suffix[npos] != 0);
    std_string_append_14530((u64*)&str, suffix, npos);

    __m128 promptBounds = kVec4_1320_630_2520_1530;  // src: GUESS (confidence: low)
    u64 callbackContext = *(u64*)(menu[0xC] + 0x60);  // src: GUESS (confidence: low)

    u64 yesCallback[8];
    yesCallback[0] = (u64)vtbl_141b58f50;
    yesCallback[1] = (u64)&EmptyFunction_06cb0;
    yesCallback[2] = callbackContext;
    yesCallback[7] = (u64)yesCallback;

    u64 noCallback[8];
    noCallback[0] = (u64)vtbl_141b58df8;
    noCallback[1] = (u64)&sub_1415dee10;
    noCallback[2] = (u64)menu;
    noCallback[7] = (u64)noCallback;

    const char* cstr = str.buf;
    if (str.res >= 0x10)
        cstr = str.ptr;

    UI_DialogYesNo_InitChildWidgets((char*)menu[0xF], (long long)&promptBounds, (long long)cstr, (char*)noCallback, (char*)yesCallback);

    // queue the modal so the dialog manager picks it up
    Opaque_1415deba0_modal_ptr* modal_ptr = (Opaque_1415deba0_modal_ptr*)menu[0xF];  // src: GUESS (medium)
    Struct_1415deba0_queue* queue = (Struct_1415deba0_queue*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (low)
    char* queue_end = (char*)queue->dialogsEnd;  // src: GUESS (low)
    if ((char*)queue->dialogsCapacityEnd == queue_end) {
        std_vector_EmplaceReallocate_2f9c0((Vec3*)queue, queue_end, (void**)&modal_ptr);  // src: GUESS (low)
    } else {
        *(void**)queue_end = modal_ptr;
        *(u64*)&queue->dialogsEnd += 8;
    }

    SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
}
