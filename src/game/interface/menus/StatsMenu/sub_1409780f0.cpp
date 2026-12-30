// name: StatsMenu::UpdateSkillsBlendCallback  // src: GUESS (confidence: medium) (unpacks one numeric GFx arg and forwards it to UpdateSkillsBlend on the menu)
// sub_1409780f0: StatsMenu UI callback: with a handler and exactly one argument, sub_1409781d0(handler, (float)args[0].number).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rdx,[rcx+0x18]; test rdx,rdx; je R; cmp dword [rcx+0x30],1; jne R; mov rax,[rcx+0x28]; mov rcx,rdx;
//   movsd xmm1,[rax+0x10]; cvtpd2ps xmm1,xmm1; jmp sub_1409781d0; R: ret
#include "types/StatsMenu.h"

namespace {
// Struct_1409780f0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409780f0_args {
    unsigned char _pad_0[0x10];
    double interpolation;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409780f0_args) == 0x18, "Struct_1409780f0_args layout");
}

namespace {
// Struct_1409780f0_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409780f0_params {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* args;                        // 28  src: GUESS (medium)
    int argCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409780f0_params) == 0x38, "Struct_1409780f0_params layout");
}

// params is the GFx callback block: handler at +0x18, arg count at +0x30, args at +0x28.
extern "C" void sub_1409780f0(Struct_1409780f0_params* params /* src: GUESS (medium) */) {
    StatsMenu* menu = (StatsMenu*)params->menu;  // src: GUESS (medium)
    if (!menu || params->argCount != 1)
        return;
    Struct_1409780f0_args* args = (Struct_1409780f0_args*)params->args;  // src: GUESS (medium)
    menu->InterpolateCamera(args->interpolation);
}
