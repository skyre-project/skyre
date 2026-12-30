// Options: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Options.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Options.cpp.
#include "types/Struct_1416049c0.h"
#include "types/UI_DialogYesNo.h"
#include "types/MemoryManager.h"
#include "types/UI_Dialog.h"
#include <intrin.h>
#include "types/Options.h"
#include <windows.h>
#include "types/OptionsValueList.h"
#include "types/UI_element.h"
#include "types/UI_bottomBar.h"
#include "types/UI_Text3.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
namespace {
// Struct_1416049c0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416049c0_a3 {
    unsigned char _pad_0[0x38];
    void* cbA;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1416049c0_a3) == 0x40, "Struct_1416049c0_a3 layout");
}
namespace {
// Struct_1416049c0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416049c0_list {
    unsigned char _pad_0[0x8];
    void* listEnd;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416049c0_list) == 0x18, "Struct_1416049c0_list layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b59938[];
extern "C" char DAT_141b5c690[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long UI_DialogYesNo_InitChildWidgets(void* self, void* out16, long long labelText, void* yesHandler, void* noHandler);  // 1415e8080
extern "C" void std_vector_EmplaceReallocate_2f9c0(void* vec, void* pos, void* item);  // 14012f9c0
typedef unsigned long long u64;
extern "C" char DAT_1420da571;
extern "C" char DAT_141b5a938[];
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5a950[];
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void UI_Button3_SetText(char* button /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */);  // 1415f2210
extern "C" char DAT_141b5a7d0[];
extern "C" void EmptyFunction_06cb0();  // 141606cb0
extern "C" void sub_1416047d0();
extern "C" void UI_Button3_SetHighlighted(char* self, char flag);  // 1415f2070
namespace {
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    ~Str() {}
};
struct Rect {
    float x0, y0, x1, y1;
};
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void UI_bottomBar_Initialize(void* self, void* arg);  // 1415e6c50
extern "C" UI_Text3* UI_Text3_ctor(UI_Text3* self, UI_element* a2, Str s, void* /*a4*/, const Rect* r);  // 1415e8bd0
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5c180[];

// sub_1416049c0  name: Options::CreateYesNoDialog  // src: GUESS (confidence: medium) (allocates 0x148-byte UI_DialogYesNo, sets vtable, appends to global list; sole caller is RegisterCre)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1416049c0: build UI_DialogYesNo (0x148 bytes), run callbacks on two source objects, append to global list.
long long Options::CreateYesNoDialog(long long labelText /* src: GUESS (medium) */, Struct_1416049c0* a3__p, void* a4__p) {
    SKD_FN(1416049c0);
    Struct_1416049c0* sourceB = a3__p;
    Struct_1416049c0_a3* sourceA = (Struct_1416049c0_a3*)a4__p;
    long long ret;  // src: GUESS (medium)
    UI_DialogYesNo* dialog;  // src: GUESS (medium)
    UI_DialogYesNo* dialogSlot;  // src: GUESS (medium)
    struct alignas(8) v17_frame {  // frame_fix: retail frame object resultA (resultA,statusA), class 25
        char v17[56];                   // 00
        long long v18;                  // 38
    } v17_ff;
    typedef char v17_ff_t[56];
    v17_ff_t& resultA = v17_ff.v17;
    typedef long long v18_ff_t;
    v18_ff_t& statusA = v17_ff.v18;
    struct alignas(8) v19_frame {  // frame_fix: retail frame object resultB (resultB,statusB), class 25
        char v19[56];                   // 00
        long long v20;                  // 38
    } v19_ff;
    typedef char v19_ff_t[56];
    v19_ff_t& resultB = v19_ff.v19;
    typedef long long v20_ff_t;
    v20_ff_t& statusB = v19_ff.v20;
    __m128i outBuf;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_DialogYesNo* allocated = (UI_DialogYesNo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (medium)
    dialog = allocated;
    dialogSlot = allocated;
    if (allocated) {
        allocated->UI_Dialog::Construct();
        *(void**)(dialog) = UI_DialogYesNo_vftable;
        dialog->messageText = 0;
        dialog->unkB8 = 0;
        dialog->unkC0 = 0;
        dialog->yesHandler = 0;
        dialog->noHandler = 0;
        dialog->unk50 = 7;
    } else {
        dialog = 0;
    }
    outBuf = *(const __m128i*)kVec4_1320_630_2520_1530;
    dialogSlot = (UI_DialogYesNo*)resultA;
    statusA = 0;
    {
        char* srcA = (char*)sourceA->cbA;  // src: GUESS (low)
        if (srcA)
            statusA = (*(long long (**)(void*, void*))(*(char**)srcA + 0))(srcA, resultA);
    }
    statusB = 0;
    {
        char* srcB = (char*)sourceB->callbackImpl;  // src: GUESS (low)
        if (srcB)
            statusB = (*(long long (**)(void*, void*))(*(char**)srcB + 0))(srcB, resultB);
    }
    ret = UI_DialogYesNo_InitChildWidgets(dialog, &outBuf, labelText, resultB, resultA);  // src: GUESS (low)
    dialogSlot = dialog;
    {
        Struct_1416049c0_list* list = (Struct_1416049c0_list*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (medium)
        char* listEnd = (char*)list->listEnd;  // src: GUESS (medium)
        if ((char*)list->capacityEnd == listEnd) {
            std_vector_EmplaceReallocate_2f9c0(list, listEnd, &dialogSlot);
            ret = 0;
        } else {
            *(char**)listEnd = (char*)dialog;
            *(long long*)&list->listEnd += 8;
        }
    }
    {
        char* cbB = (char*)sourceB->callbackImpl;  // src: GUESS (low)
        if (cbB) {
            bool nz = (cbB != (char*)sourceB);
            ret = (*(long long (**)(void*, bool))(*(char**)cbB + 0x20))(cbB, nz);
            sourceB->callbackImpl = 0;
        }
    }
    {
        char* cbA = (char*)sourceA->cbA;  // src: GUESS (low)
        if (cbA) {
            bool nz = (cbA != (char*)sourceA);
            ret = (*(long long (**)(void*, bool))(*(char**)cbA + 0x20))(cbA, nz);
            sourceA->cbA = 0;
        }
    }
    (void)this;
    (void)statusA;
    (void)statusB;
    return ret;  // src: GUESS (low)
}

// sub_141604c00  name: Options::UpdateCreationsMusicText  // src: GUESS (confidence: medium) (selects on/off text key from a flag, interns it, sets button text at self+0x98)
// sub_141604c00: sets the Creations music-off/on text key and forwards it to sub_1415f2210 via self+0x98
// body: MUDCRAB (skyrim/interface/UI_SettingRow1604c00.cpp)
void Options::UpdateCreationsMusicText() {
    SKD_FN(141604c00);
    union {
        bool flag;
        void* raw;
    } value;
    value.flag = false;
    // set only when needed, as the original does
    if (!g_MemoryManager_InitFunctorNodes_flag)
        value.flag = true;
    ((void (*)(unsigned, void*))SendMarketplaceEvent_c1cc0)(0x23, value.raw);  // the original passes two arguments
    // 0x98 is not a named field of Options, so it is read by raw byte offset
    UI_Button3_SetText(((char*)this->unk98), (const char*)StringInternMap_GetOrInsert(!g_MemoryManager_InitFunctorNodes_flag ? str_CreationsTurnMusicOn : str_CreationsTurnMusicOff));
}

// sub_141604e20  name: Options::RegisterCreationsSurePrompt  // src: GUESS (confidence: medium) (setting name string in Options folder)
// Builds two std::function-like bound-member functors on stack and registers them under a setting name
long long Options::RegisterCreationsSurePrompt() {
    SKD_FN(141604e20);
    unsigned long long promptFuncA[8];  // src: GUESS (medium) (first bound functor, calls sub_141606cb0)
    unsigned long long promptFuncB[8];  // src: GUESS (medium) (second bound functor, calls sub_1416047d0)
    Options* junk = nullptr;  // src: GUESS (low) (unused first arg); HARMLESS: callee only home-spills rcx and reuses the slot before reading it
    try {
        promptFuncA[0] = (unsigned long long)std_Options_Ptr_void_vftable;
        promptFuncA[1] = (unsigned long long)&EmptyFunction_06cb0;
        promptFuncA[2] = (unsigned long long)this;
        promptFuncA[7] = (unsigned long long)promptFuncA;
        promptFuncB[0] = (unsigned long long)std_Options_Ptr_void_vftable;
        promptFuncB[1] = (unsigned long long)&sub_1416047d0;
        promptFuncB[2] = (unsigned long long)this;
        promptFuncB[7] = (unsigned long long)promptFuncB;
        unsigned long long* settingName = StringInternMap_GetOrInsert("CreationsSurePromptDownloadAllCC");  // src: GUESS (medium) (interned setting key)
        return junk->CreateYesNoDialog((long long)settingName, (Struct_1416049c0*)promptFuncB, promptFuncA);
    } catch (...) {
        throw;
    }
}

// sub_1416050d0  name: Options::SelectPreviousEntry  // src: GUESS (confidence: medium) (decrements the selected index clamped at 0, deselects old entry flag 0 and selects new one flag 1)
void Options::SelectPreviousEntry() {
    SKD_FN(1416050d0);
    int newIndex = 0;  // src: GUESS (medium)
    long long selectedIndex = this->selectedIndex;  // src: GUESS (medium)
    if ((int)selectedIndex - 1 >= 0)
        newIndex = (int)selectedIndex - 1;
    if (newIndex != (int)selectedIndex) {
        UI_Button3_SetHighlighted(((char**)this->buttonsBegin)[selectedIndex], 0);
        this->selectedIndex = newIndex;
        UI_Button3_SetHighlighted(((char**)this->buttonsBegin)[(long long)newIndex], 1);
    }
}

// sub_141606a20  name: Options::InitWidgets  // src: GUESS (confidence: medium) (allocates UI_image, UI_Text3 and bottomBar sub-widgets into Options fields, then calls vfunc +0x88)
// UI_image3 ctor-style init: stores a2, allocates/initialises three sub-objects, then tail-calls vfunc +0x88.
long long Options::InitWidgets(OptionsValueList* arg /* src: GUESS (medium) */) {
    SKD_FN(141606a20);
    this->pageStack = arg;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** elemA = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);  // src: GUESS (low)
    if (elemA) {
        UI_image_ctor((char*)elemA, this);
        *elemA = UI_image3_vftable;
    } else {
        elemA = 0;
    }
    this->unk80 = elemA;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** elemB = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);  // src: GUESS (low)
    if (elemB) {
        UI_image_ctor((char*)elemB, this);
        *elemB = UI_image3_vftable;
    } else {
        elemB = 0;
    }
    this->selectionImage = elemB;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_Text3* widget = (UI_Text3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xf8, 0, false);  // src: GUESS (low)
    UI_Text3* widgetResult;  // src: GUESS (low)
    if (widget) {
        Str s;  // src: GUESS (medium)
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0((long long*)s.buf, str_Empty_19, 0);
        Rect r = *(const Rect*)kVec4_0_0_1_1;  // src: GUESS (medium)
        widgetResult = UI_Text3_ctor(widget, this, s, 0, &r);  // src: GUESS (low)
    } else {
        widgetResult = 0;
    }
    this->unk90 = widgetResult;
    *((unsigned char*)&this->unkC4) = 0;  // pad area, no member
    this->unk98 = 0;  // pad area, no member
    this->unkA0 = 0;  // pad area, no member
    this->selectedIndex = 0;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_bottomBar* panel = (UI_bottomBar*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (low)
    UI_bottomBar* panelInit = 0;  // src: GUESS (low)
    if (panel)
        panelInit = panel->Construct(this);  // src: GUESS (low)
    this->bottomBar = panelInit;
    UI_bottomBar_Initialize(panelInit, arg);  // src: GUESS (low)
    return ((long long (*)(void*))(*(Options_vtbl**)(this))->vf11)(this);
}
