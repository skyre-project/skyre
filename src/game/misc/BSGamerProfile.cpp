// BSGamerProfile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGamerProfile.h
#include "types/BSGamerProfile.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <new>
#include "types/BSSaveDataSystemUtilityFile.h"
#include "polymorphic_object.h"
#include "types/INISettingCollection.h"
#include <stdint.h>
#include <intrin.h>
#include "skd.h"
#include "global_names.h"  // global names
struct BSWin32SaveDataSystemUtility;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void sub_14062be00(void* a);
extern "C" void BSTArray_dtor_02f10(void* a);  // 140d02f10
extern "C" void BSTEventSource_BSGamerProfileEvent_dtor(void* a);  // 140d02f90
extern "C" BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility_GetSingleton(void* a);  // 14159a8d0
extern "C" void BSTEventSource_BSSaveDataEvent_RegisterSink(void* a, void* b);  // 14062f900
extern "C" char vtbl_14190ac28[];
extern "C" char vtbl_141a27538[];
namespace {
struct ArrData {
    void* p;
    int c;
    __forceinline ArrData() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    unsigned v;
    __forceinline ArrSize() { BSTArrayBase_ctor(&v); }
};
struct Arr {
    ArrData d;
    ArrSize n;
    __forceinline Arr() {}
    __forceinline ~Arr() { BSTArray_dtor_02f10(this); }
};
struct Lists {
    Arr a;
    Arr b;
    Arr c;
    long long tail;
    unsigned char flag;
    __forceinline Lists() {
        tail = 0;
        flag = 0;
    }
    __forceinline ~Lists() { BSTEventSource_BSGamerProfileEvent_dtor(this); }
};
struct Sink {
    void* vp;
    __forceinline Sink() { vp = vtbl_14190ac28; }
    __forceinline ~Sink() { sub_14062be00(this); }
};
struct Profile : Sink {
    Lists l;
    long long f60;
    int f68;
    char gap2[4];
    long long f70, f78;
    int f80;
    char gap3[4];
    long long f88, f90;
    int f98;
    char gap4[4];
    long long fa0, fa8;
    int fb0;
    char gap5[4];
    long long fb8;
    __forceinline Profile() {
        vp = vtbl_141a27538;
        f60 = 0;
        f68 = 0;
        f70 = 0;
        f78 = 0;
        f80 = 0;
        f88 = 0;
        f90 = 0;
        f98 = 0;
        fa0 = 0;
        fa8 = 0;
        fb0 = 0;
        fb8 = 0;
        BSWin32SaveDataSystemUtility* util = BSWin32SaveDataSystemUtility_GetSingleton(0);  // src: GUESS (medium) singleton the profile registers with
        // sinks array at +8 of the singleton; registration target
        BSTEventSource_BSSaveDataEvent_RegisterSink(&util->sinks, this);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTEventSource_UnregisterSink_309a0(void*, void*);  // 1406309a0
extern "C" char DAT_141a27538[];
extern "C" char DAT_14190ac28[];
// Opaque_140d02b90_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d02b90_buf;
// Opaque_140d02b90_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d02b90_s;
struct ControlMap;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" ControlMap* DAT_1431a5690;
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void EmptyFunction_ef3a0(void*, void*, unsigned int);  // 140cef3a0
extern "C" char* sub_140cfac30(void* a, void* b, void* c, void* d);
extern "C" void BSTEventSource_SendEvent_03100(void* self, void* a2);  // 140d03100
extern "C" unsigned short BSSaveDataEvent_GetResult(void* a);  // 14159b3e0
extern "C" unsigned short BSSaveDataEvent_GetKind(void* a);  // 14159b3f0
extern "C" unsigned long long sub_14159b400(void* a);
extern "C" char* sub_14159b4e0(void* a);
extern "C" unsigned short sub_14159b4f0(void* a);
extern "C" unsigned short sub_14159b500(void* a);
extern "C" char* sub_14159b510(void* a, void* b);
namespace {

struct PacketHeader24 {
    char data[24];
};

struct StreamHolder {
    void* p;
    __forceinline StreamHolder(char* a2) {
        sub_14159b510(a2, &p);
    }
    __forceinline ~StreamHolder() {
        if (p) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}

// sub_140d02dc0  name: BSGamerProfile::BSGamerProfile  // src: GUESS (confidence: medium) (placement-new of Profile, BSTEventSink base vtable, registers with save-data utility singleton)
// sub_140d02dc0: BSGamerProfile ctor (BSTEventSink<BSSaveDataEvent> base at +0, three array members at +8/+0x20/+0x38,
// fields to +0xB8); registers itself with the singleton returned by sub_14159a8d0.
BSGamerProfile* BSGamerProfile::Construct() {
    SKD_FN(140d02dc0);
    new ((char*)this) Profile();
    return this;  // src: GUESS (low)
}

// sub_140d03090  name: BSGamerProfile::~BSGamerProfile  // src: GUESS (confidence: medium) (resets vptr to the BSTEventSink base, unregisters from the save-data singleton, deletes 0xC8-byte ob)
// BSGamerProfile ctor (vptr set, sub-object init, vptr reset to BSTEventSink<BSSaveDataEvent>; optional delete with size 0xC8)
BSGamerProfile* BSGamerProfile::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140d03090);
    (*(void**)this) = BSGamerProfile_vftable;
    BSWin32SaveDataSystemUtility* saveUtil = (BSWin32SaveDataSystemUtility*)((void* (*)(void*))BSWin32SaveDataSystemUtility_GetSingleton)(this);  // src: GUESS (medium)
    BSTEventSource_UnregisterSink_309a0(&saveUtil->sinks, this);
    BSTEventSource_BSGamerProfileEvent_dtor(&this->profileEventSource);
    (*(void**)this) = BSTEventSink_BSSaveDataEvent_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0xc8);
    return this;
}

// sub_140d02b90  name: BSGamerProfile::ProcessEvent  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTEventSink<BSSaveDataEvent>; 2 of 2 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d02b90: handles network/BGS packet type 3 (stream payload dispatch and event enqueue)
BSEventNotifyControl BSGamerProfile::ProcessEvent_140d02b90(char* event /* src: GUESS (medium) */) {
    SKD_FN(140d02b90);
    if (BSSaveDataEvent_GetKind(sub_14159b4e0(event)) == 3) {
        PacketHeader24 hdr = *(PacketHeader24*)sub_14159b4e0(event);
        unsigned short operation = sub_14159b400(hdr.data);
        unsigned short resultCode = 0;
        unsigned short result = BSSaveDataEvent_GetResult(hdr.data);
        if (result == 0) {
            resultCode = 2;
        } else if (result == 1) {
            resultCode = 1;
        }

        unsigned short eventKind = 2;
        unsigned short subKind = sub_14159b4f0(event);
        if (subKind != 0) {
            if (subKind == 1) {
                eventKind = 2;
            } else if (subKind == 2) {
                eventKind = (sub_14159b500(event) == 1) ? 3 : 2;
            }
            if (BSSaveDataEvent_GetResult(hdr.data) == 0 && eventKind == 3 && operation == 3) {
                this->vf5();
                return BSEventNotifyControl::kContinue;
            }
        } else {
            eventKind = 1;
            if (resultCode != 1 && resultCode == 2) {
                resultCode = 2;
                StreamHolder sh(event);
                Opaque_140d02b90_buf* buf = (Opaque_140d02b90_buf*)((BSSaveDataSystemUtilityFile*)sh.p)->QBuffer();  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned int len = ((BSSaveDataSystemUtilityFile*)sh.p)->GetSize();  // class: GUESS (confidence: medium) (read, not recorded)
                if (operation == 1) {
                    Opaque_140d02b90_s* s = (Opaque_140d02b90_s*)sh.p;
                    INISettingCollection* mgr = SettingT_INIPrefSettingCollection_InitCollection();
                    {
                        TagScope ts(0x66);
                        *(char*)&mgr->subKey = 0;
                        *(void**)&mgr->handle = s;
                        mgr->ReadAllSettings();
                        *(char*)&mgr->subKey = 0;
                        mgr->handle = nullptr;
                    }
                } else if (operation == 2) {
                    EmptyFunction_ef3a0(ControlMap_pInstance, buf, len);
                }
            }
        }

        char evt[8];
        sub_140cfac30(evt, (char*)(uintptr_t)resultCode, (char*)(uintptr_t)operation, (char*)(uintptr_t)eventKind);
        BSTEventSource_SendEvent_03100(&this->profileEventSource, evt);
    }
    return BSEventNotifyControl::kContinue;
}
