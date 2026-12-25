// effect_setting_layout.h -- EffectSetting layout (0x198) for its ctor / deleting dtor TUs.
#pragma once
#include "types/EffectSetting.h"
#include "magic_item_base_stand_ins.h"

extern "C" char DAT_1417e1468[], DAT_1417e1648[], DAT_1417e1680[], DAT_1417e16b0[];

struct EffectSettingBases : B_1401e3020, FullNameT, B_1401d8f40, B_1401d85e0 {
    __forceinline void SetVtables() {
        EffectSetting* p = (EffectSetting*)this;
        *(void**)p = DAT_1417e1468; *(void**)&static_cast<TESFullName&>(*p) = DAT_1417e1648;
        *(void**)&static_cast<BGSMenuDisplayObject&>(*p) = DAT_1417e1680; *(void**)&static_cast<BGSKeywordForm&>(*p) = DAT_1417e16b0;
    }
    EffectSettingBases() { SetVtables(); }
};

// EffectSetting::EffectSettingData (+0x58 .. +0x158), defaults as retail.
struct EffectData {
    void* q58; void* q60; void* q68; void* q70; long long q78; short w80; void* q88;
    int d90; void* q98; void* qa0; void* qa8; void* qb0; void* qb8; int dc0; int dc4;
    void* qc8; void* qd0; int dd8; int ddc; int de0; void* qe8; void* qf0; void* qf8;
    int d100; void* q108; float d110; void* q118; void* q120; void* q128; void* q130;
    void* q138; void* q140; long long q148; int d150;
    EffectData()
        : q58(0), q60(0), q68(0), q70(0), q78(-1), w80(0), q88(0), d90(0), q98(0), qa0(0),
          qa8(0), qb0(0), qb8(0), dc0(0), dc4(-1), qc8(0), qd0(0), dd8(3), ddc(5), de0(-1),
          qe8(0), qf0(0), qf8(0), d100(0), q108(0), d110(1.0f), q118(0), q120(0), q128(0),
          q130(0), q138(0), q140(0), q148(1), d150(0) {}
};

// +0x158: two pointers, inline zero ctor, out-of-line dtor.
struct M158_14014c550 { void* a; void* b; M158_14014c550() : a(0), b(0) {} ~M158_14014c550(); };
#pragma comment(linker, "/alternatename:??1M158_14014c550@@QEAA@XZ=sub_14014c550")
#pragma comment(linker, "/include:sub_14014c550")
// +0x190: condition-list-like member (ctor/dtor OOL) with a clear method.
struct Cond_1404a67f0 { void* head; Cond_1404a67f0(); ~Cond_1404a67f0(); };
#pragma comment(linker, "/alternatename:??0Cond_1404a67f0@@QEAA@XZ=sub_1404a67f0")
#pragma comment(linker, "/alternatename:??1Cond_1404a67f0@@QEAA@XZ=sub_1404a6810")
#pragma comment(linker, "/include:sub_1404a67f0")
#pragma comment(linker, "/include:sub_1404a6810")
extern "C" void TESCondition_ClearAllConditionItems(Cond_1404a67f0* c);  // 1404a6d90

struct FormHead { unsigned char _pad_0[0x1A]; unsigned char formType; };   // TESForm; src: SHAPE
struct EffectSettingT : EffectSettingBases {
    EffectData data;                 // +0x58
    M158_14014c550 m158;             // +0x158
    HeapArray arr;                   // +0x168
    FixedStr_14020d030 str180;       // +0x180
    void* p188;                      // +0x188
    Cond_1404a67f0 conditions;       // +0x190
    static void* operator new(size_t, void* p) { return p; }   // in-place construct
    EffectSettingT() : p188(0) { ((FormHead*)this)->formType = 0x12; }  // formType = kMGEF
    ~EffectSettingT() {
        SetVtables();
        arr.clear();
        TESCondition_ClearAllConditionItems(&conditions);
    }
};
