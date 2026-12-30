// BSAnimGroupSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimGroupSequence.h
#include "types/NiTextKeyExtraData.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/NiControllerSequence.h"
#include "types/BSAnimGroupSequence.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/FixedStrings.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"
#include "types/Struct_14021fea0.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include <stdint.h>

namespace {
// Struct_140220bd0_ctlr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140220bd0_ctlr {
    unsigned char _pad_0[0x48];
    int unk48;  // 48
};
static_assert(sizeof(Struct_140220bd0_ctlr) == 0x4C, "Struct_140220bd0_ctlr layout");
}
extern "C" char vtbl_1418031c0[];
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char DAT_1418031c0[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" unsigned sub_1403b1d50(void* p);
extern "C" void BSTransCon_UpdateAllButTarget(void* obj, float f, bool b);  // 140221830
extern "C" char DAT_14332e2b8[];
extern "C" char DAT_14331ddb8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1402205f0_text: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1402205f0_text {
    unsigned char _pad_0[0x7];
    unsigned char soundName[0x9];           // 07  src: GUESS (medium)
    signed char separator;                  // 10  src: GUESS (low)
    unsigned char nodeName[0x8];           // 11  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402205f0_text) == 0x19, "Struct_1402205f0_text layout");
}
namespace {
// Struct_1402205f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402205f0_entry {
    unsigned char _pad_0[0x8];
    char* text;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402205f0_entry) == 0x10, "Struct_1402205f0_entry layout");
}
namespace {
// Struct_1402205f0_soundHandle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402205f0_soundHandle {
    unsigned int soundId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402205f0_soundHandle) == 0xC, "Struct_1402205f0_soundHandle layout");
}
struct PlayerCharacter;
namespace {
// Struct_1402205f0_rootNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402205f0_rootNode {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_1402205f0_rootNode) == 0xF8, "Struct_1402205f0_rootNode layout");
}
namespace {
// Struct_1402205f0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402205f0_r {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1402205f0_r) == 0xB0, "Struct_1402205f0_r layout");
}
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, unsigned long long);
extern "C" char* crt_strchr_a97e0(const char*, int);  // 1415a97e0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* h);  // 140eb1100
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" void PlayerCharacter_PlayImpactBasedHitShader(void*, void*);  // 140754870
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a70(const char*);  // 140559a70
extern "C" char BGSAudio_SoundDistanceTest(BGSSoundDescriptorForm*, float*);  // 140559c60
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandle(void* mgr, void* snd, void* desc, int flags);  // 140ccb320
extern "C" void BSSoundHandle_SetObjectToFollow(void* snd, void* node);  // 140cc9bb0
extern "C" void BSSoundHandle_SetPosition_c99c0(void* snd, float x, float y, float z);  // 140cc99c0
extern "C" void BSSoundHandle_Play(void* snd);  // 140cc95d0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Fixed {
    void* h;
    ~Fixed() { BSFixedString_Release(&h); }
};
typedef char* (*GetFn)(void*);
typedef char* (*FindFn)(void*, void*);
__forceinline char* V380(void* o) { return ((GetFn)(*(const TESObjectREFR_vtbl**)o)->Get3D2)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
__forceinline char* V150(void* o, void* handle) { return ((FindFn)(*(const NiAVObject_vtbl**)o)->GetObjectByName)(o, handle); }  // class: GUESS (confidence: low) (read, not recorded)
__forceinline float NegFltMax() {
    unsigned b = 0xFF7FFFFFu;
    return *(float*)&b;
}
__forceinline bool Tail(char* a1) {
    return ((NiControllerSequence*)a1)->cycleType != 0 && ((NiControllerSequence*)a1)->offset != NegFltMax() && ((NiControllerSequence*)a1)->lastScaledTime >= ((NiControllerSequence*)a1)->endKeyTime;
}
}
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int n2, int flag);  // 140639f00
struct BGSLoadGameBuffer;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);  // 140637e70
namespace {
// Struct_14021fea0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021fea0_src {
    unsigned char _pad_0[0xB8];
    long long refTarget;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_14021fea0_src) == 0xC0, "Struct_14021fea0_src layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long NiControllerSequence_CreateSequenceFromFile_55750(const NiStream* a1, unsigned int a2, void* out);  // 140f55750
struct MemoryManager;
struct NiStream;
namespace {
// Struct_140220120_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140220120_resolved {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiControllerSequence)
};
static_assert(sizeof(Struct_140220120_resolved) == 0x10, "Struct_140220120_resolved layout");
}
// NiControllerSequence in sub_140220120: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140220120_initBlob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140220120_initBlob {
    unsigned char _pad_0[0xC];
    unsigned char cloneMapCapacity[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int cloneMapGood;                          // 14  src: GUESS (low)
    void* cloneMapSentinel;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    long long cloneMapEntries;  // 28  src: GUESS (low)
    unsigned char _pad_30[0xC];
    unsigned char processMapCapacity[0x8];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int processMapGood;                          // 44  src: GUESS (low)
    void* processMapSentinel;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    long long processMapEntries;                    // 58  src: GUESS (low)
    int unk60;                          // 60
    char unk64;                         // 64
    unsigned char _pad_65[0x3];
    int scaleX;                          // 68  src: GUESS (low)
    int scaleY;                          // 6C  src: GUESS (low)
    int scaleZ;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140220120_initBlob) == 0x78, "Struct_140220120_initBlob layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_14021ff10  name: BSAnimGroupSequence::BSAnimGroupSequence  // src: LE_MAP (??0BSAnimGroupSequence@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 13.1, 2.1 above the next one)
// sub_14021ff10 -- BSAnimGroupSequence ctor.
BSAnimGroupSequence* BSAnimGroupSequence::Construct_14021ff10() {
    SKD_FN(14021ff10);
    this->Construct_140f593e0();
    *((void**)this) = vtbl_1418031c0;
    ((void**)this)[0x17] = 0;
    return this;
}

// sub_14021ff50  name: BSAnimGroupSequence::BSAnimGroupSequence  // src: GUESS (confidence: high) (calls NiControllerSequence base ctor, writes vtable to self, initializes fields and refcounted membe)
// locals: src: GUESS (confidence: low) (named from their use)
// BSAnimGroupSequence ctor (sub_14021ff50): base init, vtable, two refcounted copies, local-state setup.
BSAnimGroupSequence* BSAnimGroupSequence::Construct_14021ff50(long long sharedRef /* src: GUESS (low) */, NiControllerSequence* src__p /* src: GUESS (medium) */) {
    NiControllerSequence* src = src__p;
    SKD_FN(14021ff50);
    // ONE 0x30 object at retail rsp0-0xa8: v9 (+0x0) and the record cloningProcess..v13 (+0x8); sub_140f59170 fills it all
    // splitlocal_fix: retail stack record rsp+0x28..0x40 {cloningProcess +0x0, v11 +0x4, v12 +0xc, v13 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x28];
    char(&v9)[8] = *reinterpret_cast<char(*)[8]>(slf_v10);
    using slf_v10_t0 = char[4];
    slf_v10_t0& cloningProcess = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x4, "splitlocal_fix: cloningProcess overruns its retail slot");
    using slf_v10_t1 = long long;
    slf_v10_t1& v11 = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x4);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v10_t2 = int;
    slf_v10_t2& v12 = *reinterpret_cast<slf_v10_t2*>(slf_v10 + 0x8 + 0xc);
    static_assert(sizeof(slf_v10_t2) <= 0x4, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v10_t3 = void*;
    slf_v10_t3& v13 = *reinterpret_cast<slf_v10_t3*>(slf_v10 + 0x8 + 0x10);
    static_assert(sizeof(slf_v10_t3) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    // recneighbour: v14 [rsp+0x48] = record slf_v10 + 0x28 (retail; sub_140f59170 writes 0x30 bytes from v9 = slf_v10); was a stand-alone local
    long long& v14 = *reinterpret_cast<long long*>(slf_v10 + 0x28);
    // splitlocal_fix: retail stack record rsp+0x58..0x70 {entryArray +0x0, v16 +0x4, v17 +0xc, v18 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x8 + 0x40];
    using slf_v15_t0 = char[4];
    slf_v15_t0& entryArray = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x8 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x4, "splitlocal_fix: entryArray overruns its retail slot");
    using slf_v15_t1 = long long;
    slf_v15_t1& v16 = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x8 + 0x4);
    static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v15_t2 = int;
    slf_v15_t2& v17 = *reinterpret_cast<slf_v15_t2*>(slf_v15 + 0x8 + 0xc);
    static_assert(sizeof(slf_v15_t2) <= 0x4, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v15_t3 = void*;
    slf_v15_t3& v18 = *reinterpret_cast<slf_v15_t3*>(slf_v15 + 0x8 + 0x10);
    static_assert(sizeof(slf_v15_t3) <= 0x8, "splitlocal_fix: v18 overruns its retail slot");
    // slf_extend: v19 [rsp+0x78] = record slf_v15 + 0x20 (retail); was a stand-alone local outside the record
    using slf_v15_t4 = long long;
    slf_v15_t4& v19 = *reinterpret_cast<slf_v15_t4*>(slf_v15 + 0x8 + 0x20);
    static_assert(sizeof(slf_v15_t4) <= 0x8, "slf_extend: v19 overruns its retail slot");
    // slf_extend: v20 [rsp+0x80] = record slf_v15 + 0x28 (retail); was a stand-alone local outside the record
    using slf_v15_t5 = int;
    slf_v15_t5& v20 = *reinterpret_cast<slf_v15_t5*>(slf_v15 + 0x8 + 0x28);
    static_assert(sizeof(slf_v15_t5) <= 0x4, "slf_extend: v20 overruns its retail slot");
    // slf_extend: v21 [rsp+0x84] = record slf_v15 + 0x2c (retail); was a stand-alone local outside the record
    using slf_v15_t6 = char;
    slf_v15_t6& v21 = *reinterpret_cast<slf_v15_t6*>(slf_v15 + 0x8 + 0x2c);
    static_assert(sizeof(slf_v15_t6) <= 0x1, "slf_extend: v21 overruns its retail slot");
    // slf_extend: v22 [rsp+0x88] = record slf_v15 + 0x30 (retail); was a stand-alone local outside the record
    using slf_v15_t7 = int;
    slf_v15_t7& v22 = *reinterpret_cast<slf_v15_t7*>(slf_v15 + 0x8 + 0x30);
    static_assert(sizeof(slf_v15_t7) <= 0x4, "slf_extend: v22 overruns its retail slot");
    // slf_extend: v23 [rsp+0x8c] = record slf_v15 + 0x34 (retail); was a stand-alone local outside the record
    using slf_v15_t8 = int;
    slf_v15_t8& v23 = *reinterpret_cast<slf_v15_t8*>(slf_v15 + 0x8 + 0x34);
    static_assert(sizeof(slf_v15_t8) <= 0x4, "slf_extend: v23 overruns its retail slot");
    // slf_extend: v24 [rsp+0x90] = record slf_v15 + 0x38 (retail); was a stand-alone local outside the record
    using slf_v15_t9 = int;
    slf_v15_t9& v24 = *reinterpret_cast<slf_v15_t9*>(slf_v15 + 0x8 + 0x38);
    static_assert(sizeof(slf_v15_t9) <= 0x4, "slf_extend: v24 overruns its retail slot");

    this->Construct_140f55200(&src->name, 0, 1);
    *((void**)this) = BSAnimGroupSequence_vftable;
    ((void**)this)[0x17] = 0;
    if (sharedRef) {
        _InterlockedIncrement((volatile long*)(sharedRef + 8));
        ((void**)this)[0x17] = (void*)sharedRef;
    }
    // src +0x38 is textKeys; swap the held reference, releasing the old one
    volatile NiTextKeyExtraData* newTextKeys = src->textKeys;  // src: GUESS (medium)
    NiRefObject* oldTextKeys = (NiRefObject*)((void**)this)[7];  // src: GUESS (medium)
    if ((volatile long*)oldTextKeys != (volatile long*)newTextKeys) {
        if (newTextKeys)
            _InterlockedIncrement((volatile long*)&newTextKeys->_refCount);
        ((void**)this)[7] = (void*)newTextKeys;
        if (oldTextKeys && _InterlockedExchangeAdd((volatile long*)&oldTextKeys->_refCount, -1) == 1)
            oldTextKeys->DeleteThis();
    }
    ((void**)this)[0x12] = src->accumRoot;
    BSFixedString_assign_b11e0((char**)((void**)this + 0x11), (char**)&src->accumRootName);
    v11 = 0;
    v12 = 0;
    v13 = g_TESBoundObject_Clone3D_77e20_data_2;
    v14 = 0;
    v16 = 0;
    v17 = 0;
    v18 = g_TESBoundObject_Clone3D_77e20_data;
    v19 = 0;
    v20 = g_TES_ctor_int_3;
    v21 = g_TESBoundObject_Clone3D_77e20_flag;
    v24 = 0x3F800000;
    v23 = 0x3F800000;
    v22 = 0x3F800000;
    src->Destruct_140f59170(this, slf_v10);
    BSTArrayBase_ClearAndDeallocate(entryArray);
    NiCloningProcess_TableType_NiObject_NiObject_dtor(cloningProcess);
    return this;
}

// sub_1402200c0  name: BSAnimGroupSequence::~BSAnimGroupSequence  // src: GUESS (confidence: high) (resets vtable to the class's, releases refcounted member at +0xb8, then calls base dtor)
// sub_1402200c0 -- BSAnimGroupSequence dtor body: reset vtable, release member at +0xb8, chain to base dtor.
void BSAnimGroupSequence::Destruct() {
    SKD_FN(1402200c0);
    (*(void**)this) = vtbl_1418031c0;
    NiRefObject* refObj = (NiRefObject*)this->animGroup;  // src: GUESS (low) (held ref-counted object at +0xb8)
    if (refObj) {
        if (_InterlockedExchangeAdd((long*)&refObj->_refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    this->ReleaseResources();
}

// sub_140220bd0  name: BSAnimGroupSequence::Deactivate  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x25 of NiControllerSequence; 1 of 1 other sourced functions in this slot have the name)
// sub_140220bd0: guarded dispatch on a1+0x90 / a1+0xb8 into sub_140221830, then tail-calls sub_140f57ed0
char BSAnimGroupSequence::Deactivate(float easeOutTime /* src: GUESS (medium) */, unsigned char transition /* src: GUESS (low) */) {
    SKD_FN(140220bd0);
    if (this->accumRoot) {
        if (sub_1403b1d50(this->animGroup) - 0x17 <= 2) {
            Struct_140220bd0_ctlr* ctlr = (Struct_140220bd0_ctlr*)this->accumRoot->GetController(NiBSBoneLODController_ms_RTTI);  // src: GUESS (low)
            if (ctlr && ctlr->unk48) {
                NiInterpolator* interp = (NiInterpolator*)((NiObjectNET*)this->accumRoot->parent)->GetController(NiMultiTargetTransformController_ms_RTTI);  // src: GUESS (medium)
                if (interp)
                    BSTransCon_UpdateAllButTarget(interp, easeOutTime, true);
            }
        }
    }
    return this->NiControllerSequence::Deactivate(easeOutTime, transition);
}

// sub_140220e90  name: BSAnimGroupSequence::`scalar deleting destructor'  // src: LE_MAP (??_GBSAnimGroupSequence@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAnimGroupSequence; was: BSAnimGroupSequence::~BSAnimGroupSequence (src: FNV_XBOX_PDB))
BSAnimGroupSequence* BSAnimGroupSequence::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140220e90);
    (*(void**)this) = BSAnimGroupSequence_vftable;
    // unkB8 is a refcounted object, released here
    NiRefObject* ownedRef = (NiRefObject*)this->animGroup;  // src: GUESS (medium)
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->_refCount, -1) == 1)
        ownedRef->DeleteThis();
    // base-class teardown: NiControllerSequence::ReleaseResources
    this->ReleaseResources();
    // bit 0 requests the sized delete (0xC0 = sizeof(BSAnimGroupSequence))
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xc0);
    return this;
}

// sub_1402205f0  name: BSAnimGroupSequence::PlaySounds  // src: LE_MAP (?PlaySounds@BSAnimGroupSequence@@SA_NPAVNiControllerSequence@@PAVTESObjectREFR@@@Z, matched by unique string "Enum: StopSounds ")
// sub_1402205f0 -- animation-annotation event dispatch. Walks the annotation list (a1+0x38 -> {count@+0x18,
// array@+0x20 of 16-byte {float time; char* text}}) and, for every annotation whose time lies outside/inside the
// interval between the previous (a1+0x58) and current (a1+0x70) playback times (see the fire test below), fires its
// text command on `a2` (a reference-like object; vfunc 0x380 gives its loaded 3D / root object):
//   "Sound: <name> [<node>]"   -> look the sound up (sub_140559a70), build a sound handle (sub_140ccb320), attach it to the
//                                  named node (or to the root), set its position and play it;
//   "Enum: StopSounds <node>"   -> resolve the node (vfunc 0x150 with a BSFixedString) and fall back to the root;
//   "Enum: HitShader..."        -> sub_140754870(DAT_143230778, a2).
// The command text is edited in place (CR / space terminators are cut and restored afterwards).
// Returns a1[0x40] != 0 && a1[0x6c] != -FLT_MAX && a1[0x58] >= a1[0x4c].
// static
bool BSAnimGroupSequence::PlaySounds(NiControllerSequence* self, TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1402205f0);
    if (!self || (int)self->state != 1)
        return false;
    float curTime = self->startTime;  // src: GUESS (medium)
    float prevTime = self->lastScaledTime;  // src: GUESS (medium)
    float negMax = NegFltMax();  // src: GUESS (medium)
    if (curTime != negMax && prevTime != negMax && curTime != prevTime) {
        bool forward = curTime > prevTime;  // src: GUESS (medium)
        NiTextKeyExtraData* textKeys = self->textKeys;  // src: GUESS (medium)
        if (textKeys) {
            unsigned long long remaining = textKeys->numKeys;  // src: GUESS (medium)
            Struct_1402205f0_entry* entry = (Struct_1402205f0_entry*)*(char**)&textKeys->keys;  // src: GUESS (medium)
            if ((unsigned)remaining != 0) {
                do {
                    Struct_1402205f0_text* text = (Struct_1402205f0_text*)entry->text;
                    if (text) {
                        float time = *(float*)entry;  // src: GUESS (medium)
                        bool fire = false;
                        if ((forward && (time > curTime || time <= prevTime)) || (time >= curTime && time < prevTime)) {
                            fire = true;
                            if (_strnicmp("Sound: ", (char*)text, 7) != 0) {
                                fire = false;
                                if (_strnicmp("Enum: StopSounds ", (char*)text, 0x11) == 0) {
                                    char nodeName[32];  // src: GUESS (medium)
                                    nodeName[0] = 0;
                                    char* crPos = crt_strchr_a97e0((char*)text, 0xd);  // src: GUESS (medium)
                                    if (crPos)
                                        *crPos = 0;
                                    if (text->separator) {
                                        const char* cursor = (char*)text->nodeName;  // src: GUESS (low)
                                        if (*cursor) {
                                            char ch;  // src: GUESS (low)
                                            do {
                                                ch = *cursor;
                                                nodeName[cursor - ((char*)text->nodeName)] = ch;
                                                ++cursor;
                                            } while (ch);
                                        }
                                    }
                                    if (crPos)
                                        *crPos = 0xd;
                                    if (V380(refr)) {
                                        char* node;
                                        if (nodeName[0]) {
                                            char* obj3d = V380(refr);  // src: GUESS (medium)
                                            Fixed nameHandle;  // src: GUESS (medium)
                                            BSFixedString_ctor_b0f90(&nameHandle.h, nodeName);  // src: GUESS (low)
                                            node = V150(obj3d, &nameHandle.h);
                                        } else {
                                            char* obj3d = V380(refr);  // src: GUESS (low)
                                            node = V150(obj3d, &FixedStrings_GetSingleton()->attachSound);  // src: GUESS (low)
                                        }
                                        if (!node)
                                            V380(refr);
                                    }
                                    goto next;
                                }
                                if (_strnicmp("Enum: HitShader", (char*)text, 0xf) == 0)
                                    PlayerCharacter_PlayImpactBasedHitShader(g_pPlayer, refr);
                            }
                        }
                        if (fire) {
                            char nodeName[80];  // src: GUESS (medium)
                            nodeName[0] = 0;
                            char* crPos = crt_strchr_a97e0((char*)text, 0xd);  // src: GUESS (medium)
                            if (crPos)
                                *crPos = 0;
                            char* spacePos = crt_strchr_a97e0((char*)text->soundName, 0x20);  // src: GUESS (medium)
                            if (spacePos) {
                                const char* cursor = spacePos + 1;  // src: GUESS (low)
                                char ch;  // src: GUESS (low)
                                do {
                                    ch = *cursor;
                                    nodeName[cursor - (spacePos + 1)] = ch;
                                    ++cursor;
                                } while (ch);
                                *spacePos = 0;
                            }
                            BGSSoundDescriptorForm* sound = BGSAudio_GetSoundDescriptor_59a70((char*)text->soundName);  // src: GUESS (medium)
                            if (crPos)
                                *crPos = 0xd;
                            if (sound) {
                                unsigned char soundHandle[0x10];  // src: GUESS (medium)
                                ((Struct_1402205f0_soundHandle*)soundHandle)->soundId = 0xffffffffu;
                                soundHandle[4] = 0;
                                ((Struct_1402205f0_soundHandle*)soundHandle)->unk08 = 0;
                                NiNode* node = 0;  // src: GUESS (confidence: medium) (read off the code: node -> NiNode)
                                float pos[3];
                                pos[0] = NiPoint3_ZERO;
                                pos[1] = g_HighProcessData_ctor_float;
                                pos[2] = g_HighProcessData_ctor_float_2;
                                bool build = true;
                                if (refr) {
                                    if (V380(refr)) {
                                        if (nodeName[0]) {
                                            char* obj3d = V380(refr);  // src: GUESS (low)
                                            Fixed nameHandle;  // src: GUESS (low)
                                            BSFixedString_ctor_b0f90(&nameHandle.h, nodeName);  // src: GUESS (low)
                                            node = (NiNode*)V150(obj3d, &nameHandle.h);
                                        } else {
                                            char* obj3d = V380(refr);  // src: GUESS (low)
                                            node = (NiNode*)V150(obj3d, &FixedStrings_GetSingleton()->attachSound);  // src: GUESS (low)
                                        }
                                        if (!node)
                                            node = (NiNode*)V380(refr);
                                        if (node)
                                            node->flags |= 0x20000;
                                        Struct_1402205f0_rootNode* rootNode = (Struct_1402205f0_rootNode*)V380(refr);  // src: GUESS (medium)
                                        rootNode->flags |= 0x20000;
                                        if (node) {
                                            pos[0] = node->world.translate.x;
                                            pos[1] = node->world.translate.y;
                                            pos[2] = node->world.translate.z;
                                        } else {
                                            Struct_1402205f0_r* r = (Struct_1402205f0_r*)V380(refr);
                                            pos[0] = r->worldX;
                                            pos[1] = r->worldY;
                                            pos[2] = r->worldZ;
                                        }
                                    }
                                    build = BGSAudio_SoundDistanceTest(sound, pos) != 0;
                                }
                                if (build)
                                    BSAudioManager_GetSoundHandle(BSAudioManager_GetSingleton_ca610(), soundHandle, &static_cast<BSISoundDescriptor&>(*sound), 0x10);
                                if (node)
                                    BSSoundHandle_SetObjectToFollow(soundHandle, node);
                                BSSoundHandle_SetPosition_c99c0(soundHandle, pos[0], pos[1], pos[2]);
                                BSSoundHandle_Play(soundHandle);
                            }
                            if (spacePos)
                                *spacePos = 0x20;
                        }
                    }
                next:
                    ++entry;
                    --remaining;
                } while (remaining != 0);
            }
        }
    }
    return Tail((char*)self);
}

// sub_140220c80  name: BSAnimGroupSequence::SaveGame  // src: LE_MAP (?SaveGame@BSAnimGroupSequence@@QAEXPAVBGSSaveGameBuffer@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 6.3 above the next one)
// Writes offset + timeDelta, the low byte of state, and the lastTime, weightedLastTime and destFrame floats to a stream.
void BSAnimGroupSequence::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */, float timeDelta /* src: GUESS (low) */) {
    SKD_FN(140220c80);
    float offsetValue = timeDelta + this->offset;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buffer, &offsetValue, 4, 4, 0);
    unsigned char stateByte = *(unsigned char*)&this->state;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buffer, &stateByte, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(buffer, &this->lastTime, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buffer, &this->weightedLastTime, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buffer, &this->destFrame, 4, 4, 0);
}

// sub_140220d40  name: BSAnimGroupSequence::LoadBinary  // src: GUESS (confidence: medium) (reads timing fields sequentially from stream via LoadDataEndian; resets start/end to -FLT_MAX; condi)
// sub_140220d40 -- deserialize sequence timing fields from a stream; derive end time for modes 1..3.
// body: MUDCRAB (unmapped/support/NiControllerSequence_220d40.cpp)
void BSAnimGroupSequence::LoadBinary_140220d40(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, float base /* src: GUESS (low) */) {
    SKD_FN(140220d40);
    float t = 0.0f;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(stream, &t, 4, 4);
    unsigned char mode = 0;  // src: GUESS (medium)
    this->offset = t - base;
    BGSLoadGameBuffer_LoadDataEndian(stream, &mode, 1, 1);
    this->state = mode;
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->lastTime, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->weightedLastTime, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->destFrame, 4, 4);
    // 0xff7fffff is the bit pattern of -FLT_MAX, written as raw bits to the float fields
    *(unsigned*)&this->startTime = 0xff7fffff;
    *(unsigned*)&this->endTime = 0xff7fffff;
    if (this->state >= 1 && this->state <= 3)
        this->ComputeScaledTime(base + this->offset, true);
}

// sub_14021fea0  name: BSAnimGroupSequence::CopyWithRefcountedPtr  // src: GUESS (confidence: low) (calls a base copy helper, then swaps a refcounted pointer at +0xB8 with add-ref and release)
// Refcounted pointer assign: *(a2+0xB8) = *(a1+0xB8) with add-ref on new and release on old (vcall +8 on zero).
__int64 BSAnimGroupSequence::CopyWithRefcountedPtr(Struct_14021fea0* dst /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */) {
    SKD_FN(14021fea0);
    NiControllerSequence* src /* src: GUESS (medium) */ = (NiControllerSequence*)this;
    src->CopyMembers((NiControllerSequence*)dst, cloningProcess);
    volatile long* oldRef = (volatile long*)dst->unkB8;  // src: GUESS (medium)
    __int64 newRef = ((Struct_14021fea0_src*)src)->refTarget;  // src: GUESS (medium)
    if ((__int64)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        *(long long*)&dst->unkB8 = newRef;
        if (oldRef) {
            newRef = (unsigned)_InterlockedExchangeAdd(oldRef + 2, -1);
            if ((int)newRef == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140220120  name: BSAnimGroupSequence::Create  // src: GUESS (confidence: medium) (allocates 0xC0 object, copies from source sequence, refcounted out-ptr)
// Creates a BSAnimGroupSequence (0xC0 bytes) copying state from the source sequence in a1/a2 and stores it into *a3 with refcounting.
long long BSAnimGroupSequence::Create_140220120(char* srcName /* src: GUESS (low) */, volatile int** outRef /* src: GUESS (medium) */) {
    SKD_FN(140220120);
    NiStream* srcMgr /* src: GUESS (low) */ = (NiStream*)this;
    NiControllerSequence* srcSeq = 0;  // src: GUESS (medium) resolved source sequence
    NiControllerSequence_CreateSequenceFromFile_55750(srcMgr, (unsigned int)srcName, &srcSeq);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSAnimGroupSequence* newSeq = (BSAnimGroupSequence*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, 0);  // src: GUESS (low)
    long long ret = (long long)newSeq;
    if (newSeq) {
        NiControllerSequence* src = (NiControllerSequence*)srcSeq;  // src: GUESS (low)
        newSeq->Construct_140f55200(&srcSeq->name, 0, 1);  // src: GUESS (low)
        *(void**)newSeq = BSAnimGroupSequence_vftable;
        newSeq->animGroup = 0;
        volatile NiTextKeyExtraData* srcTextKeys = src->textKeys;  // src: GUESS (low)
        volatile NiTextKeyExtraData* dstTextKeys = newSeq->textKeys;  // src: GUESS (low)
        if (dstTextKeys != srcTextKeys) {
            if (srcTextKeys)
                _InterlockedIncrement((volatile long*)&srcTextKeys->_refCount);
            *(volatile int**)&newSeq->textKeys = (volatile int*)srcTextKeys;
            if (dstTextKeys && _InterlockedExchangeAdd((volatile long*)&dstTextKeys->_refCount, -1) == 1)
                ((NiRefObject*)dstTextKeys)->DeleteThis();
        }
        newSeq->accumRoot = src->accumRoot;
        ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&newSeq->accumRootName, &src->accumRootName);  // src: GUESS (low)
        char initBlob[0x74];  // src: GUESS (medium) init parameter block for sub_140f59170
        *(long long*)((Struct_140220120_initBlob*)initBlob)->cloneMapCapacity = 0;
        ((Struct_140220120_initBlob*)initBlob)->cloneMapGood = 0;
        ((Struct_140220120_initBlob*)initBlob)->cloneMapSentinel = g_TESBoundObject_Clone3D_77e20_data_2;
        ((Struct_140220120_initBlob*)initBlob)->cloneMapEntries = 0;
        *(long long*)((Struct_140220120_initBlob*)initBlob)->processMapCapacity = 0;
        ((Struct_140220120_initBlob*)initBlob)->processMapGood = 0;
        ((Struct_140220120_initBlob*)initBlob)->processMapSentinel = g_TESBoundObject_Clone3D_77e20_data;
        ((Struct_140220120_initBlob*)initBlob)->processMapEntries = 0;
        ((Struct_140220120_initBlob*)initBlob)->unk60 = g_TES_ctor_int_3;
        ((Struct_140220120_initBlob*)initBlob)->unk64 = g_TESBoundObject_Clone3D_77e20_flag;
        ((Struct_140220120_initBlob*)initBlob)->scaleZ = 0x3F800000;
        ((Struct_140220120_initBlob*)initBlob)->scaleY = 0x3F800000;
        ((Struct_140220120_initBlob*)initBlob)->scaleX = 0x3F800000;
        src->Destruct_140f59170(newSeq, initBlob);  // src: GUESS (low)
        ((void (*)(void* self))BSTArrayBase_ClearAndDeallocate)(initBlob + 0x38);
        ((void (*)(void* self))NiCloningProcess_TableType_NiObject_NiObject_dtor)(initBlob + 0x8);
    } else {
        newSeq = 0;
    }
    NiRefObject* prevRef = (NiRefObject*)*outRef;  // src: GUESS (low)
    if ((volatile int*)prevRef != (volatile int*)newSeq) {
        if (newSeq)
            _InterlockedIncrement((volatile long*)&newSeq->_refCount);
        *outRef = (volatile int*)newSeq;
        if (prevRef) {
            ret = _InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1);
            if ((int)ret == 1)
                prevRef->DeleteThis();
        }
    }
    Struct_140220120_resolved* resolved = (Struct_140220120_resolved*)srcSeq;  // src: GUESS (medium) same object as srcSeq, released below
    if (resolved) {
        if (_InterlockedExchangeAdd((volatile long*)&resolved->_refCount, -1) == 1)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)resolved)->DeleteThis)((char*)resolved);
    }
    return ret;  // src: GUESS (low)
}
