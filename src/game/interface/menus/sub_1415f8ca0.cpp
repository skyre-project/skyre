// name: MessageMenu::SetupMessageBox  // src: GUESS (confidence: medium) (builds a dialog control, sets its rect, adds text and an OK-style button via AddButton)
// Reconstruct sub_1415f8ca0 (UI_DialogMessage setup and button creation)
#include "types/UI_Dialog.h"
#include "types/UI_DialogMessage.h"
#include "types/MemoryManager.h"
#include "types/UI_Text2.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/DebugText.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_Dialog;

typedef uint64_t u64;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* pos, void* val);  // 14012cb60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void sub_1415f8c90(char* a);
extern "C" void UIListMenu_SetSelectedIndex(UI_Dialog* self, int index);  // 141607460
// Retail: slot 5 is unused, the label is slot 6 and the closure slot 7.
extern "C" int UI_Dialog_AddButton(UI_Dialog* menu, float x, float y, float w, long long unused5, const char* label, void* fn);  // 141607770
extern "C" void UI_panel_Init(void* panel, const void* srcRect);  // 1416079a0
extern "C" void UI_Text2_SetText(UI_Text2* a1p, void* other);  // 141608810
extern "C" void UI_Text2_SetText_08c20(UI_Text2* a1, const char* text);  // 141608c20
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b5a268;
extern "C" char DAT_141b5a298[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bedc;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5bf34;
extern "C" float DAT_141b5bf4c;
extern "C" float DAT_141b5bf7c;
extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c730;
extern "C" char DAT_1420daa87;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acd8;

namespace {

struct TempString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;

    __forceinline TempString() {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
        std_string_assign_0d1b0(this, str_Empty_19, 0);
    }

    __forceinline ~TempString() {
        unsigned long long c = cap;
        if (c >= 0x10) {
            unsigned long long sz = c + 1;
            char* p = ptr;
            char* orig = p;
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

struct FuncStorage {
    void* vptr;
    void (*fn)(char*);
    char* obj;
    void* pad[4];
    void* self;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415f8ca0(UI_DialogMessage* unusedArg /* src: GUESS (low) */, long long panelBounds /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: unusedArg -> UI_DialogMessage)
    (void)unusedArg;
    UI_DialogMessage* dialog = (UI_DialogMessage*)g_UI_DialogMessage_dtor_pUI_DialogMessage;  // src: GUESS (medium)
    UI_panel_Init(dialog, (const void*)panelBounds);

    float topEdge = dialog->top;
    float leftEdge = dialog->left;
    float negTop = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(topEdge), kMask_AllS_copy3));
    float negLeft = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(leftEdge), kMask_AllS_copy3));

    float rowLeft = leftEdge + negLeft;
    float rowRight = negLeft + dialog->right;
    float rowBottom = negTop + dialog->bottom;
    float rect0 = rowLeft + kFloat_100;
    float rect2 = rowRight - kFloat_100;
    float rect1 = (topEdge + negTop) + kFloat_50;
    float rect3 = rowBottom - kFloat_300;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    UI_Text2* mem = (UI_Text2*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE8, 0, false);  // src: GUESS (medium)
    UI_Text2* control = (UI_Text2*)(mem ? mem->Init() : nullptr);  // src: GUESS (medium)
    dialog->messageText = control;

    {
        float rect[4] = {rect0, rect1, rect2, rect3};
        control->vf8(rect);
    }

    UI_Text2* button = dialog->messageText;  // src: GUESS (medium)
    if ((int)button->alignment != 2) {
        DebugText* p = button->debugText;
        if (p) GRefCountNTSImpl_Release(p);
        button->debugText = nullptr;
        button->alignment = 2;
    }

    button = dialog->messageText;
    if (button->unkA0 != 1) {
        DebugText* p = button->debugText;
        if (p) GRefCountNTSImpl_Release(p);
        button->debugText = nullptr;
        button->unkA0 = 1;
    }

    button = dialog->messageText;
    if ((*(float*)&button->fontSize) != kFloat_75) {
        DebugText* p = button->debugText;
        if (p) GRefCountNTSImpl_Release(p);
        button->debugText = nullptr;
        button->fontSize = 0x42960000;
    }

    button = dialog->messageText;
    if ((char)button->isUpperCase != 0) {
        DebugText* p = button->debugText;
        if (p) GRefCountNTSImpl_Release(p);
        button->debugText = nullptr;
        button->isUpperCase = 0;
    }

    button = dialog->messageText;
    {
        TempString tmp;
        UI_Text2_SetText(button, &tmp);
    }

    if (text) {
        UI_Text2_SetText_08c20(dialog->messageText, text);
    }

    UI_Text2* item = dialog->messageText;  // src: GUESS (medium)
    item->vf9(dialog);

    char** listEnd = (char**)dialog->childrenEnd;  // src: GUESS (medium)
    if ((char**)dialog->childrenCapacityEnd == listEnd) {
        long long itemVal = (long long)item;  // src: GUESS (medium)
        std_vector_void_Reallocate_insert_2cb60(&dialog->childrenBegin, listEnd, &itemVal);
    } else {
        *listEnd = (char*)item;
        *(char***)&dialog->childrenEnd = listEnd + 1;
    }

    float btnX = (rowRight + rowLeft) * kFloat_0p5_copy3 - kFloat_150;  // src: GUESS (medium)
    float btnY = rowBottom - kFloat_190;  // src: GUESS (medium)

    FuncStorage funcObj;  // src: GUESS (medium)
    funcObj.vptr = &vtbl_141b5a268;
    funcObj.fn = sub_1415f8c90;
    funcObj.obj = (char*)dialog;
    funcObj.self = &funcObj;

    u64* label = StringInternMap_GetOrInsert(str_OK);  // src: GUESS (medium)
    UI_Dialog_AddButton(dialog, btnX, btnY, kFloat_300, 0, (const char*)label, &funcObj);

    if (g_UIPageManager_SetPageState_flag != 0) {
        UIListMenu_SetSelectedIndex(dialog, 0);
    }
}
