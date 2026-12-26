// ScriptEventSourceHolder -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/ScriptEventSourceHolder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ScriptEventSourceHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<void*> sinks;              // 00  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 18  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 30  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 48  mutable BSSpinLock
    bool notifying;                           // 50
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t
    void* __vftable_BSTEventSource_;          // 58
    unsigned char _pad_60[0x50];
    void* __vftable_BSTEventSource__B0;       // B0
    unsigned char _pad_B8[0x50];
    void* __vftable_BSTEventSource__108;      // 108
    unsigned char _pad_110[0x50];
    void* __vftable_BSTEventSource__160;      // 160
    unsigned char _pad_168[0x50];
    void* __vftable_BSTEventSource__1B8;      // 1B8
    unsigned char _pad_1C0[0x50];
    void* __vftable_BSTEventSource__210;      // 210
    unsigned char _pad_218[0x50];
    void* __vftable_BSTEventSource__268;      // 268
    unsigned char _pad_270[0x50];
    void* __vftable_BSTEventSource__2C0;      // 2C0
    unsigned char _pad_2C8[0x50];
    void* __vftable_BSTEventSource__318;      // 318
    unsigned char _pad_320[0x50];
    void* __vftable_BSTEventSource__370;      // 370
    unsigned char _pad_378[0x50];
    void* __vftable_BSTEventSource__3C8;      // 3C8
    unsigned char _pad_3D0[0x50];
    void* __vftable_BSTEventSource__420;      // 420
    unsigned char _pad_428[0x50];
    void* __vftable_BSTEventSource__478;      // 478
    unsigned char _pad_480[0x50];
    void* __vftable_BSTEventSource__4D0;      // 4D0
    unsigned char _pad_4D8[0x50];
    void* __vftable_BSTEventSource__528;      // 528
    unsigned char _pad_530[0x50];
    void* __vftable_BSTEventSource__580;      // 580
    unsigned char _pad_588[0x50];
    void* __vftable_BSTEventSource__5D8;      // 5D8
    unsigned char _pad_5E0[0x50];
    void* __vftable_BSTEventSource__630;      // 630
    unsigned char _pad_638[0x50];
    void* __vftable_BSTEventSource__688;      // 688
    unsigned char _pad_690[0x50];
    void* __vftable_BSTEventSource__6E0;      // 6E0
    unsigned char _pad_6E8[0x50];
    void* __vftable_BSTEventSource__738;      // 738
    unsigned char _pad_740[0x50];
    void* __vftable_BSTEventSource__790;      // 790
    unsigned char _pad_798[0x50];
    void* __vftable_BSTEventSource__7E8;      // 7E8
    unsigned char _pad_7F0[0x50];
    void* __vftable_BSTEventSource__840;      // 840
    unsigned char _pad_848[0x50];
    void* __vftable_BSTEventSource__898;      // 898
    unsigned char _pad_8A0[0x50];
    void* __vftable_BSTEventSource__8F0;      // 8F0
    unsigned char _pad_8F8[0x50];
    void* __vftable_BSTEventSource__948;      // 948
    unsigned char _pad_950[0x50];
    void* __vftable_BSTEventSource__9A0;      // 9A0
    unsigned char _pad_9A8[0x50];
    void* __vftable_BSTEventSource__9F8;      // 9F8
    unsigned char _pad_A00[0x50];
    void* __vftable_BSTEventSource__A50;      // A50
    unsigned char _pad_A58[0x50];
    void* __vftable_BSTEventSource__AA8;      // AA8
    unsigned char _pad_AB0[0x50];
    void* __vftable_BSTEventSource__B00;      // B00
    unsigned char _pad_B08[0x50];
    void* __vftable_BSTEventSource__B58;      // B58
    unsigned char _pad_B60[0x50];
    void* __vftable_BSTEventSource__BB0;      // BB0
    unsigned char _pad_BB8[0x50];
    void* __vftable_BSTEventSource__C08;      // C08
    unsigned char _pad_C10[0x50];
    void* __vftable_BSTEventSource__C60;      // C60
    unsigned char _pad_C68[0x50];
    void* __vftable_BSTEventSource__CB8;      // CB8
    unsigned char _pad_CC0[0x50];
    void* __vftable_BSTEventSource__D10;      // D10
    unsigned char _pad_D18[0x50];
    void* __vftable_BSTEventSource__D68;      // D68
    unsigned char _pad_D70[0x50];
    void* __vftable_BSTEventSource__DC0;      // DC0
    unsigned char _pad_DC8[0x50];
    void* __vftable_BSTEventSource__E18;      // E18
    unsigned char _pad_E20[0x50];
    void* __vftable_BSTEventSource__E70;      // E70
    unsigned char _pad_E78[0x50];
    void* __vftable_BSTEventSource__EC8;      // EC8
    unsigned char _pad_ED0[0x50];
    void* __vftable_BSTEventSource__F20;      // F20
    unsigned char _pad_F28[0x50];
    void* __vftable_BSTEventSource__F78;      // F78
    unsigned char _pad_F80[0x50];
    void* __vftable_BSTEventSource__FD0;      // FD0
    unsigned char _pad_FD8[0x50];
    void* __vftable_BSTEventSource__1028;     // 1028
    unsigned char _pad_1030[0x50];
    void* __vftable_BSTEventSource__1080;     // 1080
    unsigned char _pad_1088[0x50];
    void* __vftable_BSTEventSource__10D8;     // 10D8
    unsigned char _pad_10E0[0x50];
    void* __vftable_BSTEventSource__1130;     // 1130
    unsigned char _pad_1138[0x50];
    void* __vftable_BSTEventSource__1188;     // 1188
    unsigned char _pad_1190[0x50];
    void* __vftable_BSTEventSource__11E0;     // 11E0
    unsigned char _pad_11E8[0x50];
    void* __vftable_BSTEventSource__1238;     // 1238
    unsigned char _pad_1240[0x50];

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD void* GetSingleton();             // sub_1401da8f0
    SKD_METHOD int SendOpenCloseEvent(char** srcA /* src: GUESS (low) */, char** srcB /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */); // sub_1401da980
    SKD_METHOD void* Construct_1401acfc0();             // sub_1401acfc0
    SKD_METHOD void InsertLockChangeEntry(void* srcPtr__p); // sub_1402fbd10
    SKD_METHOD void QueueChangeNotification(int x /* src: GUESS (low) */, void* refBIn__p, int y /* src: GUESS (low) */, void* refAIn__p); // sub_1403f5960
    SKD_METHOD void ForwardRefPairToSubobject(void* refA__p, void* refB__p); // sub_140409900
    SKD_METHOD void SendEquipEvent(void* objSlot__p, int a /* src: GUESS (low) */, short c /* src: GUESS (low) */, int b /* src: GUESS (low) */, char d /* src: GUESS (low) */); // sub_1406c2af0
    __declspec(noinline) void SendRefPairEvent(void* refA__p, void* refB__p, short shortVal /* src: GUESS (low) */, char byteVal /* src: GUESS (low) */); // sub_1405bf000
};

static_assert(sizeof(ScriptEventSourceHolder) == 0x1290, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, sinks) == 0x00, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, pendingRegisters) == 0x18, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, pendingUnregisters) == 0x30, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, lock) == 0x48, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, notifying) == 0x50, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, pad51) == 0x51, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, pad52) == 0x52, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, pad54) == 0x54, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource_) == 0x58, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__B0) == 0xB0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__108) == 0x108, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__160) == 0x160, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__1B8) == 0x1B8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__210) == 0x210, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__268) == 0x268, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__2C0) == 0x2C0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__318) == 0x318, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__370) == 0x370, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__3C8) == 0x3C8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__420) == 0x420, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__478) == 0x478, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__4D0) == 0x4D0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__528) == 0x528, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__580) == 0x580, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__5D8) == 0x5D8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__630) == 0x630, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__688) == 0x688, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__6E0) == 0x6E0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__738) == 0x738, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__790) == 0x790, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__7E8) == 0x7E8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__840) == 0x840, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__898) == 0x898, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__8F0) == 0x8F0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__948) == 0x948, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__9A0) == 0x9A0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__9F8) == 0x9F8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__A50) == 0xA50, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__AA8) == 0xAA8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__B00) == 0xB00, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__B58) == 0xB58, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__BB0) == 0xBB0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__C08) == 0xC08, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__C60) == 0xC60, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__CB8) == 0xCB8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__D10) == 0xD10, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__D68) == 0xD68, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__DC0) == 0xDC0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__E18) == 0xE18, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__E70) == 0xE70, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__EC8) == 0xEC8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__F20) == 0xF20, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__F78) == 0xF78, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__FD0) == 0xFD0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__1028) == 0x1028, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__1080) == 0x1080, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__10D8) == 0x10D8, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__1130) == 0x1130, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__1188) == 0x1188, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__11E0) == 0x11E0, "ScriptEventSourceHolder layout");
static_assert(offsetof(ScriptEventSourceHolder, __vftable_BSTEventSource__1238) == 0x1238, "ScriptEventSourceHolder layout");
