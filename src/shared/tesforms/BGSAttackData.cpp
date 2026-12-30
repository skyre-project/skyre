// BGSAttackData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttackData.h
#include <intrin.h>
#include "types/BGSAttackData.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_140449f20_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140449f20_data_el {
    unsigned char translation[0xC];  // 00  src: GUESS (medium)
};
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418c42e0[];
extern "C" long DAT_14331c620;
extern "C" float DAT_1420a5cf0;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417fffb8[];
// sub_140449ed0: returns true if the 0x38-byte blocks at +0x18 differ or the qword keys at +0x10 differ.
namespace {
// Struct_140449ed0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140449ed0_lhs {
    unsigned char _pad_0[0x10];
    long long event;                    // 10  // src: FO4_PDB (confidence: medium) (BGSAttackData::Event)
    unsigned char data[0x8];            // 18  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSAttackData::Data)
};
static_assert(sizeof(Struct_140449ed0_lhs) == 0x20, "Struct_140449ed0_lhs layout");
}
namespace {
// Struct_140449ed0_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140449ed0_rhs {
    unsigned char _pad_0[0x10];
    long long event;                    // 10  // src: FO4_PDB (confidence: medium) (BGSAttackData::Event)
    unsigned char data[0x8];            // 18  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSAttackData::Data)
};
static_assert(sizeof(Struct_140449ed0_rhs) == 0x20, "Struct_140449ed0_rhs layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned int n);  // 1415a9804
namespace {
// Struct_140449f20_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140449f20_container {
    unsigned char flags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    unsigned int count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140449f20_container) == 0xC, "Struct_140449f20_container layout");
}
// Opaque_140449f20_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140449f20_extra;
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" unsigned long long AnimationClipDataSingleton_GetClipInformation(char* self, void* name, long long* key, long long* out);  // 14053fa80
extern "C" bool BoundAnimationData_GetBoundAnimationEvent(long long self, void* key, float* out);  // 14053ff20
extern "C" void BoundAnimationData_GetTranslationAtTime(long long self, float val, void* out);  // 14053ff70
extern "C" void* GetNiPoint3_ZERO();  // 14053fff0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" char* DAT_1431e09f0;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e278[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct Pair16 {
    long long first;
    long long second;
};
}

// sub_140449d80  name: BGSAttackData::BGSAttackData  // src: FO4_PDB (BGSAttackData::BGSAttackData, vtref sim 0.73)
// sub_140449d80: BGSAttackData-style ctor -- NiRefObject base (vtable 0x1417fffb8, refcount 0, global object counter
// ++), derived vtable, BSFixedString at +0x10 set from the empty string, float defaults.
BGSAttackData* BGSAttackData::Construct() {
    SKD_FN(140449d80);
    BGSAttackData* self /* src: GUESS (high) */ = this;
    // Base NiRefObject vtable first, refcount starts at 0.
    *(void**)self = vtbl_1417fffb8;
    this->_refCount = 0;
    // Global object counter is bumped on construction.
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    // Derived vtable replaces the base one.
    *(void**)self = vtbl_1418c42e0;
    void* emptyString = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040(&self->event, emptyString);  // src: GUESS (low)
    // 0x3F800000 is 1.0f for the two float defaults.
    self->data.damageMult = 1.0f;
    self->data.attackChance = 1.0f;
    this->data.attackSpell = nullptr;
    *(void**)&self->data.flags = 0;
    this->data.strikeAngle = fCombatHitConeAngle;
    *(unsigned int*)&self->data.staggerOffset = 0;
    this->data.attackType = nullptr;
    *(void**)&self->data.knockDown = 0;
    self->data.staminaMult = 1.0f;
    return self;  // src: GUESS (low)
}

// sub_14044afe0  name: BGSAttackData::~BGSAttackData  // src: COMMONLIB (vtable slot 0x0: ~BGSAttackData() override)
BGSAttackData* BGSAttackData::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(14044afe0);
    // Destroy the embedded member at offset 0x10 first.
    BSFixedString_Release(&this->event);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = NiRefObject_vftable;
    // Release the global object count.
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // Bit 0 of flag requests the delete path (size 0x50).
    if ((flag & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x50);
    return this;
}

// sub_140449ed0  name: BGSAttackData::Compare  // src: FO4_PDB (?Compare@BGSAttackData@@QEAA_NPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.9)
// sub_140449ed0: returns true if the 0x38-byte blocks at +0x18 differ or the qword keys at +0x10 differ.
bool BGSAttackData::Compare(void* rhs__p) {
    SKD_FN(140449ed0);
    Struct_140449ed0_lhs* lhs /* src: GUESS (medium) */ = (Struct_140449ed0_lhs*)this;
    Struct_140449ed0_rhs* rhs /* src: GUESS (medium) */ = (Struct_140449ed0_rhs*)rhs__p;
    if (lhs->event != rhs->event)
        return true;
    return crt_memcmp(&lhs->data, &rhs->data, 0x38) != 0;
}

// sub_140449f20  name: BGSAttackData::GetAttackClipData  // src: FO4_PDB (?GetAttackClipData@BGSAttackData@@SA_NPEBDAEBVBSFixedString@@AEAMAEAVNiPoint3@@3@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.1)
// sub_140449f20: looks up an entry, initializes a static singleton if needed, copies a 12-byte vector and calls sub_14053ff70.
// static
bool BGSAttackData::GetAttackClipData(void* name /* src: GUESS (low) */, long long* key /* src: GUESS (low) */, float* scale /* src: GUESS (low) */, void* extra__p, uint32_t* outVec /* src: GUESS (medium) */) {
    SKD_FN(140449f20);
    Opaque_140449f20_extra* extra /* src: GUESS (low) */ = (Opaque_140449f20_extra*)extra__p;
    Pair16 lookup = {0, 0};  // src: GUESS (medium) (lookup result pair)
    if (!(uint8_t)AnimationClipDataSingleton_GetClipInformation(g_pAnimationClipDataSingleton, name, key, &lookup.first))
        return false;

    // one-time guarded init of a static singleton
    if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&StatsMenu_InitSkills_guard);
        if (StatsMenu_InitSkills_guard == -1) {
            try {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
        }
    }

    if (!BoundAnimationData_GetBoundAnimationEvent(lookup.first, g_BGSAttackData_GetAttackClipData_data, scale))
        return false;

    Struct_140449f20_container* container = (Struct_140449f20_container*)lookup.second;  // src: GUESS (medium) (object holding the entry array)
    uint32_t count = container->count;  // src: GUESS (medium) (entry count)
    uint32_t* entry;  // src: GUESS (medium) (selected 12-byte entry)
    if (count <= ((container->flags ^ 1u) & 1u)) {
        entry = (uint32_t*)GetNiPoint3_ZERO();
        container = (Struct_140449f20_container*)lookup.second;
    } else {
        // low bit of the first qword is a tag flag; mask it off to get the array pointer
        uintptr_t data = *(uintptr_t*)container & ~1ull;  // src: GUESS (medium) (tagged array pointer)
        entry = (uint32_t*)&((Struct_140449f20_data_el*)data)[(count - 1)];
    }

    outVec[0] = entry[0];
    outVec[1] = entry[1];
    outVec[2] = entry[2];
    BoundAnimationData_GetTranslationAtTime((long long)container, *scale, extra);
    return true;
}
