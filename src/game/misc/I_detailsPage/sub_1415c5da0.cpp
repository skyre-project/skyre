// name: I_detailsPage::ShowDeleteCreationConfirm  // src: GUESS (confidence: medium) (builds yes/no dialog, assembles prompt with creation name, queues it on dialog vector)
// sub_1415c5da0: constructs and queues a UI_DialogYesNo confirmation dialog for deleting a creation
#include "types/UI_DialogYesNo.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1415c5da0_creationName;
}

namespace {
// Struct_1415c5da0_creationName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c5da0_creationName {
    Struct_1415c5da0_creationName* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c5da0_creationName) == 0x20, "Struct_1415c5da0_creationName layout");
}

namespace {
// Struct_1415c5da0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5da0_vec {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c5da0_vec) == 0x18, "Struct_1415c5da0_vec layout");
}

namespace {
// Struct_1415c5da0_page_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415c5da0_page::unk70; class not known)
struct Struct_1415c5da0_page_unk70 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1415c5da0_page_unk70) == 0x10, "Struct_1415c5da0_page_unk70 layout");
}

namespace {
// Struct_1415c5da0_page: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5da0_page {
    unsigned char _pad_0[0x68];
    void* creationName;                         // 68  src: GUESS (low)
    Struct_1415c5da0_page_unk70* unk70;  // 70
    unsigned char _pad_78[0x188];
    void* dlg;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c5da0_page) == 0x208, "Struct_1415c5da0_page layout");
}

typedef unsigned long long u64;
struct Vec3;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void* std_vector_EmplaceReallocate_2f9c0(Vec3* v, char* where, void** val);  // 14012f9c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void I_detailsPage_OnPromptDeclined(char* owner);  // 1415c5530
extern "C" void* sub_1415c5660(char* self);
extern "C" void UI_DialogYesNo_InitChildWidgets(char* self, long long panelBounds, long long labelText, char* yesHandler, char* noHandler);  // 1415e8080
extern "C" void* UI_Dialog_ctor(void* self);  // 141607fb0

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_141b58418[];
extern "C" char DAT_141b584c4[];
extern "C" char str_141b58894[];
extern "C" char str_141b588b8[];
extern "C" char vtbl_141b59938[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c690;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;

namespace {

struct DialogYesNo {
    char pad[0x148];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline DialogYesNo() {
        UI_Dialog_ctor(this);
        *(void**)this = vtbl_141b59938;
        *(u64*)(pad + 0xa8) = 0;
        *(u64*)(pad + 0xb8) = 0;
        *(u64*)(pad + 0xc0) = 0;
        *(u64*)(pad + 0x100) = 0;
        *(u64*)(pad + 0x140) = 0;
        *(unsigned*)(pad + 0x50) = 7;
    }
};

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdString(const char* s) {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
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
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct FuncStorage {
    void* slots[8];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415c5da0(Struct_1415c5da0_page* page /* src: GUESS (low) owner page holding the dialog pointer at +0x200 */) {
    DialogYesNo* dlg = new DialogYesNo();  // src: GUESS (medium) new yes/no dialog instance
    page->dlg = dlg;

    const char* prompt = (const char*)StringInternMap_GetOrInsert(str_CreationsSurePromptDelete);  // src: GUESS (medium) localized prompt text
    StdString str(prompt);  // src: GUESS (medium) message string built up from several parts

    std_string_append_14530((u64*)&str, str_Space_4, 1);

    const Struct_1415c5da0_creationName* creationName = (Struct_1415c5da0_creationName*)page->creationName;  // src: GUESS (low) name of the creation being deleted
    if ((u64)creationName->capacity >= 0x10)
        creationName = creationName->next;
    u64 nameLen = -1;  // src: GUESS (medium) length of the creation name
    do {
        ++nameLen;
    } while (((const char*)creationName)[nameLen] != 0);
    std_string_append_14530((u64*)&str, (const char*)creationName, nameLen);

    const char* suffix = (const char*)StringInternMap_GetOrInsert(str_Char3F_2);  // src: GUESS (low) trailing text fragment
    u64 suffixLen = -1;  // src: GUESS (medium) length of the trailing fragment
    do {
        ++suffixLen;
    } while (suffix[suffixLen] != 0);
    std_string_append_14530((u64*)&str, suffix, suffixLen);

    char* inner = page->unk70->unk08;  // src: GUESS (low) sub-object of the page at +0x70
    (*(void (**)(char*, unsigned))(*(char**)inner + 0x30))(inner, 0);

    __m128 xmm_local;
    _mm_storeu_ps((float*)&xmm_local, kVec4_1320_630_2520_1530);

    FuncStorage noCallback;  // src: GUESS (medium) callback storage for yes handler
    FuncStorage yesCallback;  // src: GUESS (medium) callback storage for no handler
    noCallback.slots[0] = vtbl_141b58418;
    noCallback.slots[1] = (void*)&I_detailsPage_OnPromptDeclined;
    noCallback.slots[2] = page;
    noCallback.slots[7] = &noCallback;

    yesCallback.slots[0] = vtbl_141b58418;
    yesCallback.slots[1] = (void*)&sub_1415c5660;
    yesCallback.slots[2] = page;
    yesCallback.slots[7] = &yesCallback;

    const char* cstr = str.buf;  // src: GUESS (medium) C string view of the message
    if (str.res >= 0x10)
        cstr = str.ptr;

    UI_DialogYesNo_InitChildWidgets((char*)page->dlg, (long long)&xmm_local, (long long)cstr, (char*)&yesCallback, (char*)&noCallback);

    UI_DialogYesNo* val = (UI_DialogYesNo*)page->dlg;  // src: GUESS (medium) dialog to enqueue
    Struct_1415c5da0_vec* vec = (Struct_1415c5da0_vec*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (low) dialog queue vector
    char* end = (char*)vec->end;  // src: GUESS (medium) queue end pointer
    if ((char*)vec->capacityEnd == end) {
        std_vector_EmplaceReallocate_2f9c0((Vec3*)vec, end, (void**)&val);
    } else {
        *(void**)end = val;
        *(u64*)&vec->end += 8;
    }
}
