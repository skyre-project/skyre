// BSInputEventPool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputEventPool.h
#include "types/BSInputEventPool.h"
#include "global_names.h"  // global names
// sub_140cf9a80: constructor of the static Scaleform input-event pool at DAT_143275b00 (0x470 bytes); it first
// registers itself in the singleton pointer DAT_143210e30, then clears its slots:
//   +0x04/+0x08/+0x0c  counters (+0x0c = mouse-event count used by sub_141172c40),
//   +0x10   32 x 0x14  GFxKeyEvent   {type, keyCode, ascii, wchar, specialKeys, keyboardIndex}
//   +0x290   8 x 0x0c  GFxCharEvent  {type = 0xd (GFxEvent::CharEvent), wchar, keyboardIndex}
//   +0x2f0  16 x 0x18  GFxMouseEvent {type, x, y, scrollDelta, button, mouseIndex}
// The +0x00 dword is not touched. Stores are written in retail order (the compiler merged adjacent fields).
namespace {
}
extern "C" void* DAT_143210e30;

// sub_140cf9a80  name: BSInputEventPool::BSInputEventPool  // src: GUESS (confidence: medium) (registers singleton, clears event slots)
// sub_140cf9a80: constructor of the static Scaleform input-event pool at DAT_143275b00 (0x470 bytes); it first
// registers itself in the singleton pointer DAT_143210e30, then clears its slots:
//   +0x04/+0x08/+0x0c  counters (+0x0c = mouse-event count used by sub_141172c40),
//   +0x10   32 x 0x14  GFxKeyEvent   {type, keyCode, ascii, wchar, specialKeys, keyboardIndex}
//   +0x290   8 x 0x0c  GFxCharEvent  {type = 0xd (GFxEvent::CharEvent), wchar, keyboardIndex}
//   +0x2f0  16 x 0x18  GFxMouseEvent {type, x, y, scrollDelta, button, mouseIndex}
// The +0x00 dword is not touched. Stores are written in retail order (the compiler merged adjacent fields).
char* BSInputEventPool::Construct_140cf9a80() {
    SKD_FN(140cf9a80);
    BSInputEventPool* self = this;
    g_BSInputDeviceManager_ctor_ptr = self;
    (*(long long*)&self->unk04) = 0;
    (*(long long*)&self->unk0C) = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    (*(long long*)&self->unk24) = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk44 = 0;
    self->unk48 = 0;
    (*(long long*)&self->unk4C) = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    self->unk5C = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk6C = 0;
    self->unk70 = 0;
    (*(long long*)&self->unk74) = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk84 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk94 = 0;
    self->unk98 = 0;
    (*(long long*)&self->unk9C) = 0;
    self->unkA4 = 0;
    self->unkA8 = 0;
    self->unkAC = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->unkBC = 0;
    self->unkC0 = 0;
    (*(long long*)&self->unkC4) = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
    self->unkD4 = 0;
    self->unkD8 = 0;
    self->unkE0 = 0;
    self->unkE4 = 0;
    self->unkE8 = 0;
    (*(long long*)&self->unkEC) = 0;
    self->unkF4 = 0;
    self->unkF8 = 0;
    self->unkFC = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    self->unk110 = 0;
    (*(long long*)&self->unk114) = 0;
    self->unk11C = 0;
    self->unk120 = 0;
    self->unk124 = 0;
    self->unk128 = 0;
    self->unk130 = 0;
    self->unk134 = 0;
    self->unk138 = 0;
    (*(long long*)&self->unk13C) = 0;
    self->unk144 = 0;
    self->unk148 = 0;
    self->unk14C = 0;
    self->unk150 = 0;
    self->unk158 = 0;
    self->unk15C = 0;
    self->unk160 = 0;
    (*(long long*)&self->unk164) = 0;
    self->unk16C = 0;
    self->unk170 = 0;
    self->unk174 = 0;
    self->unk178 = 0;
    self->unk180 = 0;
    self->unk184 = 0;
    self->unk188 = 0;
    (*(long long*)&self->unk18C) = 0;
    self->unk194 = 0;
    self->unk198 = 0;
    self->unk19C = 0;
    self->unk1A0 = 0;
    self->unk1A8 = 0;
    self->unk1AC = 0;
    self->unk1B0 = 0;
    (*(long long*)&self->unk1B4) = 0;
    self->unk1BC = 0;
    self->unk1C0 = 0;
    self->unk1C4 = 0;
    self->unk1C8 = 0;
    self->unk1D0 = 0;
    self->unk1D4 = 0;
    self->unk1D8 = 0;
    (*(long long*)&self->unk1DC) = 0;
    self->unk1E4 = 0;
    self->unk1E8 = 0;
    self->unk1EC = 0;
    self->unk1F0 = 0;
    self->unk1F8 = 0;
    self->unk1FC = 0;
    self->unk200 = 0;
    (*(long long*)&self->unk204) = 0;
    self->unk20C = 0;
    self->unk210 = 0;
    self->unk214 = 0;
    self->unk218 = 0;
    self->unk220 = 0;
    self->unk224 = 0;
    self->unk228 = 0;
    (*(long long*)&self->unk22C) = 0;
    self->unk234 = 0;
    self->unk238 = 0;
    self->unk23C = 0;
    self->unk240 = 0;
    self->unk248 = 0;
    self->unk24C = 0;
    self->unk250 = 0;
    (*(long long*)&self->unk254) = 0;
    self->unk25C = 0;
    self->unk260 = 0;
    self->unk264 = 0;
    self->unk268 = 0;
    self->unk270 = 0;
    self->unk274 = 0;
    self->unk278 = 0;
    (*(long long*)&self->unk27C) = 0;
    self->unk284 = 0;
    self->unk288 = 0;
    self->unk28C = 0;
    self->unk290 = 0xd;
    self->unk298 = 0;
    (*(long long*)&self->unk29C) = 0xd;
    self->unk2A4 = 0;
    self->unk2A8 = 0xd;
    self->unk2B0 = 0;
    (*(long long*)&self->unk2B4) = 0xd;
    self->unk2BC = 0;
    self->unk2C0 = 0xd;
    self->unk2C8 = 0;
    (*(long long*)&self->unk2CC) = 0xd;
    self->unk2D4 = 0;
    self->unk2D8 = 0xd;
    self->unk2E0 = 0;
    (*(long long*)&self->unk2E4) = 0xd;
    self->unk2EC = 0;
    self->unk2F0 = 0;
    (*(long long*)&self->unk2FC) = 0;
    self->unk2F8 = 0;
    (*(long long*)&self->unk304) = 0;
    (*(long long*)&self->unk314) = 0;
    (*(long long*)&self->unk30C) = 0;
    (*(long long*)&self->unk31C) = 0;
    (*(long long*)&self->unk32C) = 0;
    (*(long long*)&self->unk324) = 0;
    (*(long long*)&self->unk334) = 0;
    (*(long long*)&self->unk344) = 0;
    (*(long long*)&self->unk33C) = 0;
    (*(long long*)&self->unk34C) = 0;
    (*(long long*)&self->unk35C) = 0;
    (*(long long*)&self->unk354) = 0;
    (*(long long*)&self->unk364) = 0;
    (*(long long*)&self->unk374) = 0;
    (*(long long*)&self->unk36C) = 0;
    (*(long long*)&self->unk37C) = 0;
    (*(long long*)&self->unk38C) = 0;
    (*(long long*)&self->unk384) = 0;
    (*(long long*)&self->unk394) = 0;
    (*(long long*)&self->unk3A4) = 0;
    (*(long long*)&self->unk39C) = 0;
    (*(long long*)&self->unk3AC) = 0;
    (*(long long*)&self->unk3BC) = 0;
    (*(long long*)&self->unk3B4) = 0;
    (*(long long*)&self->unk3C4) = 0;
    (*(long long*)&self->unk3D4) = 0;
    (*(long long*)&self->unk3CC) = 0;
    (*(long long*)&self->unk3DC) = 0;
    (*(long long*)&self->unk3EC) = 0;
    (*(long long*)&self->unk3E4) = 0;
    (*(long long*)&self->unk3F4) = 0;
    (*(long long*)&self->unk404) = 0;
    (*(long long*)&self->unk3FC) = 0;
    (*(long long*)&self->unk40C) = 0;
    (*(long long*)&self->unk41C) = 0;
    (*(long long*)&self->unk414) = 0;
    (*(long long*)&self->unk424) = 0;
    (*(long long*)&self->unk434) = 0;
    (*(long long*)&self->unk42C) = 0;
    (*(long long*)&self->unk43C) = 0;
    (*(long long*)&self->unk44C) = 0;
    (*(long long*)&self->unk444) = 0;
    (*(long long*)&self->unk454) = 0;
    (*(long long*)&self->unk464) = 0;
    (*(long long*)&self->unk45C) = 0;
    self->unk46C = 0;
    return (char*)self;
}
