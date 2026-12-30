// MissingContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MissingContent.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MissingContent.cpp.
#include "polymorphic_object.h"
#include "types/MissingContent.h"
#include <stdint.h>
#include <stddef.h>
#include "types/UI_Text.h"
#include "types/MenuPageHost.h"
#include "types/UIImageTextureSlot.h"
#include "types/UI_element.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"
#include "types/UI_image.h"
#include <intrin.h>
#include <new>
#include "types/DebugText.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141621fb0_cb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141621fb0_cb {
    unsigned char _pad_0[0x10];
    unsigned char eventHandler[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141621fb0_cb) == 0x18, "Struct_141621fb0_cb layout");
}

namespace {
// Struct_141621a00_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141621a00_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141621a00_arr) == 0x18, "Struct_141621a00_arr layout");
}

// Opaque_141621a00_a3__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141621a00_a3__p;

// Opaque_141621be0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141621be0_buf;
typedef uint64_t u64;
struct BSStr {
    const char* data;
    uint32_t size;
    uint32_t pad;
};
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 cap;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" void BSTArray_ClearOwnedEntries(char** arr);  // 1401446c0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void UI_Text_SetText(UI_Text* self, Str* src);  // 1415f5400
namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}
namespace {
struct Str_141621fb0 {
    union {
        char* ptr;
        char buf[16];
    };
    uint64_t size;
    uint64_t cap;
};

struct Text;
struct ControlBlock;
struct Func {
    void* vtbl;
    void* fn;
    char ph1;
    char ph2;
    char ph3;
    char pad[5];
    void* obj;
    void* pad2[2];
    void* self;
};
}
// namespace
typedef uint64_t u64;
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" ControlBlock* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock* cb, int* key, Func* src, int* prio);  // 14012af60
extern "C" void sub_140144a70(char* a, bool b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* p, size_t n);  // 1415a743c
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" Text* UI_Text_ctor_f4e80(Text* self, UI_element* parent, Str_141621fb0* src, void*, const float* rect);  // 1415f4e80
extern "C" void UIComponent_SetLabelText(UI_Text* self, const char* s);  // 1415f54c0
extern "C" void MissingContent_PopulateList();  // 141621a00
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
extern "C" char vtbl_141b5ba10[];
extern "C" const float DAT_141b5beb4;
extern "C" const float DAT_141b5bec8;
extern "C" const float DAT_141b5bee8;
extern "C" const __m128i DAT_141b5c0d0;
extern "C" const __m128 DAT_141b5c180;
extern "C" const __m128 DAT_141b5c640;
extern "C" const __m128 DAT_141b5c6d0;
extern "C" const __m128 DAT_141b5c720;
namespace {
__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct StrGuard {
    Str_141621fb0* s;
    __forceinline ~StrGuard() {
        if (s && s->cap >= 0x10) {
            size_t sz = s->cap + 1;
            char* p = s->ptr;
            if (sz >= 0x1000) {
                sz = s->cap + 0x28;
                char* raw = *(char**)(p - 8);
                if ((size_t)(p - raw - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized(p, sz);
        }
    }
};
}

// sub_141621a00  name: MissingContent::PopulateList  // src: GUESS (confidence: medium) (clears a1+0x80 array, rebuilds concatenated text at a1+0x98 from string list, truncates long entries)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_141621a00: populates array and concatenated string from string list.
void MissingContent::PopulateList(void* a2, Opaque_141621a00_a3__p* a3__p, int a4) {
    SKD_FN(141621a00);
    Str**** source = (Str****)a3__p;
    (void)a2;
    if (a4 != 0)
        return;

    Struct_141621a00_arr* arr = (Struct_141621a00_arr*)&this->contentNames[0];
    BSTArray_ClearOwnedEntries((char**)arr);

    Str* dstStr = (Str*)&this->contentListString;
    dstStr->size = 0;
    char* p = (char*)dstStr;
    if (dstStr->cap >= 0x10)
        p = dstStr->ptr;
    *p = 0;

    Str** vec = **source;
    if (vec) {
        u64 idx = 0;
        Str* begin = vec[0];
        Str* end = vec[1];
        if ((end - begin) != 0) {
            u64 byteOff = 0;
            do {
                Str* cur = (Str*)((char*)begin + byteOff);
                u64 len = cur->size;
                if (len > (u64)this->unkB8) {
                    u64 newLen = len - 5;
                    if (len < newLen)
                        std_String_base_Xran();
                    cur->size = newLen;
                    char* sptr = (char*)cur;
                    if (cur->cap >= 0x10)
                        sptr = cur->ptr;
                    sptr[newLen] = 0;
                    std_string_append_14530((u64*)((char*)vec[0] + byteOff), "(...)", 5);
                    begin = vec[0];
                }
                const char* cstr = (char*)begin + byteOff;
                if (((Str*)cstr)->cap >= 0x10)
                    cstr = ((Str*)cstr)->ptr;

                unsigned elemIdx;
                {
                    FunctorGuard fg(((char*)arr));
                    elemIdx = BSTArrayBase_AddUninitialized((unsigned*)&arr->arraySize, &fg.f, arr->capacity, 0x10);
                }
                if (elemIdx != 0xFFFFFFFFu) {
                    BSStr* elem = (BSStr*)(*(char**)arr + ((u64)elemIdx << 4));
                    elem->data = nullptr;
                    elem->size = 0;
                    BSString_Set_0d710(elem, cstr, 0);
                }

                u64 slen = -1;
                do {
                    ++slen;
                } while (cstr[slen] != 0);

                std_string_append_14530((u64*)dstStr, cstr, slen);
                std_string_append_14530((u64*)dstStr, "\n", 1);

                ++idx;
                byteOff += 0x20;
                begin = vec[0];
                end = vec[1];
            } while (idx < (u64)(end - begin));
        }
    }

    UI_Text_SetText(this->listText, dstStr);
    this->scrollStep = 0;
}

// sub_141621fb0  name: MissingContent::SetupUI  // src: GUESS (confidence: medium) (sets up two text elements, event callbacks and save-game label)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_141621fb0: MissingContent UI element setup and event registration
void MissingContent::SetupUI(MenuPageHost* parent /* src: GUESS (low) */) {
    SKD_FN(141621fb0);
    *(void**)&this->unk60 = parent;
    float oldC8 /* src: GUESS (medium) */ = this->scrollOffset;
    *(uint32_t*)&this->scrollOffset = 0;
    this->scrollStart = oldC8;
    *(uint32_t*)&this->scrollTarget = 0;
    *(uint64_t*)&this->unkD4 = 3;
    *(uint64_t*)&this->unkDC = 0;
    this->scrollStepSize = 0x43160000;
    this->scrollStep = 0;

    UI_image* old68 = this->backgroundImage;
    if (old68) {
        ((PolymorphicObject*)old68)->DeletingDtor(1);
    }
    UI_image* mem68 = (UI_image*)mm_alloc(0xb8);
    this->backgroundImage = mem68 ? mem68->Construct(this) : nullptr;

    UI_Text* old70 = this->headerText;
    if (old70) {
        ((PolymorphicObject*)old70)->DeletingDtor(1);
    }

    Str_141621fb0 s;
    __m128 rect;
    Text* mem70 = (Text*)mm_alloc(0xe8);
    if (mem70) {
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0((long long*)&s, " ", 1);
        _mm_storeu_ps((float*)&rect, kVec4_0_0_1_1);
        mem70 = UI_Text_ctor_f4e80(mem70, this, &s, nullptr, (const float*)&rect);
    } else {
        mem70 = nullptr;
    }
    this->headerText = (UI_Text*)mem70;

    UI_Text* old78 = this->listText;
    if (old78) {
        ((PolymorphicObject*)old78)->DeletingDtor(1);
    }

    Text* mem78 = (Text*)mm_alloc(0xe8);
    if (mem78) {
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0((long long*)&s, " ", 1);
        _mm_storeu_ps((float*)&rect, kVec4_0_0_1_1);
        mem78 = UI_Text_ctor_f4e80(mem78, this, &s, nullptr, (const float*)&rect);
    } else {
        mem78 = nullptr;
    }
    this->listText = (UI_Text*)mem78;

    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* tex = nullptr;
    if (node) {
        while ((uint32_t)node->id != 0x10) {
            node = node->next;
            if (!node) goto no_tex;
        }
        tex = node->data;
    }
no_tex:
    UI_image* imageWidget = this->backgroundImage;
    imageWidget->picture = tex;
    float w = kFloat_50;
    float h = w;
    if (tex) {
        h = tex->height;
        w = tex->width;
    }
    struct {
        u64 zero;
        float w;
        float h;
    } box;
    box.zero = 0;
    box.w = w;
    box.h = h;
    imageWidget->vf8(&box);

    _mm_storeu_ps((float*)&rect, kVec4_470_1145_3370_1895);
    imageWidget = this->backgroundImage;
    imageWidget->vf8(&rect);

    this->contentLeft = 470.0f;
    this->contentTop = 1145.0f;
    this->unkEC = 0x4552a000;
    *(uint32_t*)&this->contentBottom = 0x44ece000;

    const char* loc = (const char*)StringInternMap_GetOrInsert("SaveGameMissingContent");
    _mm_storeu_si128((__m128i*)&s.size, kInt4_0_0_f_0);
    s.buf[0] = 0;
    size_t len = -1;
    do {
        ++len;
    } while (loc[len] != 0);
    std_string_assign_0d1b0((long long*)&s, loc, len);
    StrGuard sg{&s};

    UI_Text_SetText(this->headerText, (Str*)&s);

    UI_Text* headerText = this->headerText;
    if (headerText->fontSize != kFloat_80) {
        DebugText* releasedText = headerText->debugText;
        if (releasedText) GRefCountNTSImpl_Release(releasedText);
        headerText->debugText = nullptr;
        headerText->fontSize = 80.0f;
    }
    headerText = this->headerText;
    if (headerText->textColor != 0xffffffff) {
        DebugText* releasedText = headerText->debugText;
        if (releasedText) GRefCountNTSImpl_Release(releasedText);
        headerText->debugText = nullptr;
        headerText->textColor = 0xffffffff;
    }
    headerText = this->headerText;
    if (headerText->isUpperCase != 0) {
        DebugText* releasedText = headerText->debugText;
        if (releasedText) GRefCountNTSImpl_Release(releasedText);
        headerText->debugText = nullptr;
        headerText->isUpperCase = 0;
    }
    headerText = this->headerText;
    void (*fn28)(char*, uint8_t) = *(void (**)(char*, uint8_t))(*(char**)headerText + 0x28);
    if ((void*)fn28 == (void*)&UI_element_SetVisible) {
        headerText->visible = 1;
    } else {
        fn28((char*)headerText, 1);
    }
    headerText = this->headerText;
    _mm_storeu_ps((float*)&rect, kVec4_500_1165_2850_1315);
    headerText->vf8(&rect);

    UIComponent_SetLabelText(this->listText, "");
    UI_Text* listText = this->listText;
    if (listText->textColor != 0x89ffffff) {
        DebugText* releasedText = listText->debugText;
        if (releasedText) GRefCountNTSImpl_Release(releasedText);
        listText->debugText = nullptr;
        listText->textColor = 0x89ffffff;
    }
    listText = this->listText;
    if (listText->fontSize != kFloat_60) {
        DebugText* releasedText = listText->debugText;
        if (releasedText) GRefCountNTSImpl_Release(releasedText);
        listText->debugText = nullptr;
        listText->fontSize = 60.0f;
    }
    listText = this->listText;
    if (listText->isUpperCase != 0) {
        DebugText* releasedText = listText->debugText;
        if (releasedText) GRefCountNTSImpl_Release(releasedText);
        listText->debugText = nullptr;
        listText->isUpperCase = 0;
    }
    listText = this->listText;
    fn28 = *(void (**)(char*, uint8_t))(*(char**)listText + 0x28);
    if ((void*)fn28 == (void*)&UI_element_SetVisible) {
        listText->visible = 1;
    } else {
        fn28((char*)listText, 1);
    }
    listText = this->listText;
    _mm_storeu_ps((float*)&rect, kVec4_510_1265_2860_2465);
    listText->vf8(&rect);

    BSTArray_ClearOwnedEntries((char**)(&this->contentNames[0]));
    this->unkA8 = 0;
    char* str98 = (char*)&this->contentListString;
    if (this->contentListCapacity >= 0x10) {
        str98 = *(char**)&this->contentListString;
    }
    *str98 = 0;

    alignas(8) unsigned char fn_ff[0x40];  // frame_fix: retail frame object v54 (fn), class 25
    typedef Func fn_ff_t;
    fn_ff_t& fn = *reinterpret_cast<fn_ff_t*>(fn_ff + 0x0);
    fn.vtbl = vtbl_141b5ba10;
    fn.fn = (void*)&MissingContent_PopulateList;
    uint8_t dummy = (uint8_t)(uintptr_t)mem78;
    fn.ph1 = dummy;
    fn.ph2 = dummy;
    fn.ph3 = dummy;
    fn.obj = this;
    *(void**)((char*)&fn + 0x38) = &fn;

    int prio = 0;
    int key = 0xc;
    ControlBlock* cb = (ControlBlock*)mm_alloc(0x58);
    if (cb) {
        cb = MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(cb, &key, &fn, &prio);
    } else {
        cb = nullptr;
    }

    if (fn.self) {
        (*(void (**)(void*, bool))(*(char**)fn.self + 0x20))(fn.self, fn.self != &fn);
        fn.self = nullptr;
    }

    *(char**)&this->eventHandler = (char*)((Struct_141621fb0_cb*)cb)->eventHandler;
    Opaque_141621be0_buf* old108 = (Opaque_141621be0_buf*)this->eventHandlerControl;
    this->eventHandlerControl = cb;
    if (old108) {
        SharedPtrControlBlock_Decref(old108);
    }

    SendMarketplaceEvent(0x40);
    UI_Text_SetText(this->listText, (Str*)&this->contentListString);
}
