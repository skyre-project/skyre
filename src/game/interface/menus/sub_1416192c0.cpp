// name: LoadOrderArchiveMenu::Initialize  // src: GUESS (confidence: medium) (creates Image3 and bottom-bar children, calls virtual slot 0x88, registers event callbacks on owner+)
// sub_1416192c0: initializes LoadOrderArchive UI elements and registers marketplace event callbacks
#include "types/MenuPageHost.h"
#include "types/MemoryManager.h"
#include "types/UI_bottomBar.h"
#include "types/UI_Text3.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1416192c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416192c0_self {
    unsigned char _pad_0[0x58];
    void* bottomBar;                        // 58  src: GUESS (medium)
    void* menuHost;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x30];
    void* backImage;                        // 98  src: GUESS (low)
    void* frontImage;                        // A0  src: GUESS (low)
    void* messageText;                        // A8  src: GUESS (medium)
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    unsigned char _pad_C0[0x18];
    unsigned int unkD8;                 // D8
    char unkDC;                         // DC
    unsigned char _pad_DD[0x3];
    unsigned int selectedIndex;  // E0  src: GUESS (low)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_1416192c0_self) == 0xE8, "Struct_1416192c0_self layout");
}

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30

namespace {
struct Elem16 {
    void* ptr;
    void* cb;
    ~Elem16() {
        if (cb) {
            SharedPtrControlBlock_Decref(cb);
        }
    }
};

struct Func {
    void* vft;
    void* fn;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char pad[5];
    void* obj;
    void* pad2[3];
    Func* self;

    ~Func() {
        if (self) {
            bool not_local = (self != this);
            (*(void (**)(void*, bool))(*(char**)self + 0x20))(self, not_local);
            self = nullptr;
        }
    }
};

struct ControlBlock;
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
};
struct Rect {
    __m128 v;
};
}  // namespace

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;  // 140111c10
extern "C" ControlBlock* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock* cb, int* key, Func* src, int* prio);  // 14012af60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void UI_bottomBar_Initialize(void* self, MenuPageHost* arg);  // 1415e6c50
extern "C" UI_Text3* UI_Text3_ctor(UI_Text3* self, void* a2, Str s, void* /*a4*/, const Rect* r);  // 1415e8bd0
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void MarketplaceMenu_DispatchStatusMessage(long long a1, int msgType, long long a3, int flag);  // 141618110
extern "C" void LoadOrderArchive_OnContentEvent(char* self, int a2, void*** a3);  // 1416181d0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59880[];
extern "C" void* vtbl_141b5b538[];
extern "C" __m128 DAT_141b5c180;

namespace {
inline void sub_14010bd30_fwd(void* p) { SharedPtrControlBlock_Decref(p); }

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct Image3 {
    void* vft;
    char pad[0xb0];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline Image3(void* parent) {
        UI_image_ctor((char*)this, parent);
        this->vft = vtbl_141b59880;
    }
};

struct Widget90 {
    char pad[0x90];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
};

struct ControlBlock {
    char pad[0x58];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
};

// Registers a callback with the owner's event list at owner+0xe8.
__forceinline void register_cb(char* owner /* src: GUESS (medium) */, void* fn_ptr, int key_val, unsigned char undef_byte) {
    Func f;
    f.vft = vtbl_141b5b538;
    f.fn = fn_ptr;
    f.b0 = undef_byte;
    f.b1 = undef_byte;
    f.b2 = undef_byte;
    f.obj = owner;
    f.self = &f;

    int prio = 0;
    int key = key_val;

    void* cb_mem = mm_alloc(0x58);  // src: GUESS (low)
    ControlBlock* cb = cb_mem ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler((ControlBlock*)cb_mem, &key, &f, &prio) : nullptr;  // src: GUESS (low)

    Elem16 elem;
    elem.ptr = (char*)cb + 0x10;
    elem.cb = cb;

    if (f.self) {
        bool not_local = (f.self != &f);
        (*(void (**)(void*, bool))(*(char**)f.self + 0x20))(f.self, not_local);
        f.self = nullptr;
    }

    BSTArray_EmplaceMove(owner + 0xe8, &elem);
}
}  // namespace

extern "C" void sub_1416192c0(Struct_1416192c0_self* self /* src: GUESS (high) */, MenuPageHost* arg /* src: GUESS (low) */) {
    self->menuHost = arg;

    self->backImage = new Image3(((char*)self));
    self->frontImage = new Image3(((char*)self));

    UI_Text3* frame_mem = (UI_Text3*)mm_alloc(0xf8);  // src: GUESS (medium)
    UI_Text3* frame_widget = nullptr;  // src: GUESS (medium)
    if (frame_mem) {
        alignas(8) unsigned char s_ff[0x40];  // frame_fix: retail frame object v34 (s), class 25
        typedef Str s_ff_t;
        s_ff_t& s = *reinterpret_cast<s_ff_t*>(s_ff + 0x0);
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        *(void**)((char*)&s + 0x38) = &s;  // frame_fix: std::function _Impl -> its own storage
        std_string_assign_0d1b0((long long*)&s, str_Empty_19, 0);
        Rect r;
        r.v = kVec4_0_0_1_1;
        *(void**)((char*)&s + 0x38) = &s;  // frame_fix: std::function _Impl -> its own storage
        frame_widget = UI_Text3_ctor(frame_mem, self, s, nullptr, &r);
    }
    self->messageText = frame_widget;

    self->unkDC = 0;
    self->selectedIndex = 0xffffffff;
    self->unkB0 = nullptr;
    self->unkB8 = nullptr;
    self->unkD8 = 0;

    UI_bottomBar* menu_mem = (UI_bottomBar*)mm_alloc(0x90);  // src: GUESS (medium)
    UI_bottomBar* menu_widget = menu_mem ? menu_mem->Construct(self) : nullptr;  // src: GUESS (medium)
    self->bottomBar = menu_widget;

    UI_bottomBar_Initialize(menu_widget, arg);
    (*(void (**)(char*))(*(char**)self + 0x88))((char*)self);

    unsigned char mem_lo_byte = (unsigned char)(uintptr_t)((void*)menu_mem);  // src: GUESS (low)
    register_cb((char*)self, (void*)&LoadOrderArchive_OnContentEvent, 0x20, mem_lo_byte);
    register_cb((char*)self, (void*)&LoadOrderArchive_OnContentEvent, 0x21, 0);
    register_cb((char*)self, (void*)&LoadOrderArchive_OnContentEvent, 0x05, 0);
    register_cb((char*)self, (void*)&MarketplaceMenu_DispatchStatusMessage, 0x3a, 0);
    register_cb((char*)self, (void*)&MarketplaceMenu_DispatchStatusMessage, 0x3b, 0);
    register_cb((char*)self, (void*)&MarketplaceMenu_DispatchStatusMessage, 0x3c, 0);
}
