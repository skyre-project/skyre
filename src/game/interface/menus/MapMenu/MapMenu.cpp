// MapMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMenu.h
#include "types/BSUIMessageData.h"
#include "ref_release.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/MenuControls.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieView.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MenuEventHandler.h"
#include "types/Struct_14020d100.h"
#include "types/UserEvents.h"
#include "types/GFxValue.h"
#include "types/Struct_14099c180.h"
#include "types/MapLookHandler.h"
#include "types/MenuCursorState.h"
#include "types/MapMoveHandler.h"
#include "types/IUIMessageData.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/BSScaleformManager.h"
#include "types/IMenu.h"
#include "types/BSAudioManager.h"
#include "types/MapCamera.h"
#include "types/TESWorldSpace.h"
#include "types/MapMenu.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/TESObjectREFR.h"
#include "types/BSPortalGraphEntry.h"
#include "types/NiNode.h"
#include "types/TES.h"
#include "types/PlayerCharacter.h"
#include "types/PlayerCamera.h"
#include <windows.h>
#include "types/TESFullName.h"
#include <math.h>
#include <string.h>
#include "types/TESWaterSystem.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "ni_point_copy.h"
#include "types/MapMarkerData.h"
#include "types/FxDelegateArgs.h"
#include "types/_nested.h"

namespace {
// Struct_14099c180_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14099c180_unk08 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
}

namespace {
// Struct_14099d2d0_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099d2d0_outObj {
    unsigned char _pad_0[0x54];
    float locationX;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099d2d0_outObj) == 0x58, "Struct_14099d2d0_outObj layout");
}

namespace {
// Struct_14099c180_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_data_el {
    unsigned char marker[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14099c180_data_el) == 0x38, "Struct_14099c180_data_el layout");
}

namespace {
// Struct_14099ac90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ac90_this {
    unsigned char _pad_0[0x30584];
    unsigned int unk30584;  // 30584
    unsigned char _pad_30588[0x1];
    unsigned char unk30589[0x1];        // 30589  src: SHAPE (embedded object: address only)
    unsigned char isWorldSpaceSet;             // 3058A  src: GUESS (medium)
    unsigned char _pad_3058B[0x1];
};
static_assert(sizeof(Struct_14099ac90_this) == 0x3058C, "Struct_14099ac90_this layout");
}

namespace {
// Struct_14099ac90_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ac90_DAT_143210e38 {
    unsigned char _pad_0[0x1C];
    float cursorSensitivity;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ac90_DAT_143210e38) == 0x20, "Struct_14099ac90_DAT_143210e38 layout");
}

namespace {
// Struct_14099ac90_s8f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ac90_s8f {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ac90_s8f) == 0x38, "Struct_14099ac90_s8f layout");
}

namespace {
// Struct_14099ac90_s87: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ac90_s87 {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ac90_s87) == 0x28, "Struct_14099ac90_s87 layout");
}

namespace {
// Struct_14099bd30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099bd30_this {
    unsigned char _pad_0[0x30584];
    unsigned char wasPlayerUnderwater;  // 30584  src: GUESS (medium)
    unsigned char _pad_30585[0x6];
    unsigned char needsCameraSetup;  // 3058B  src: GUESS (low)
};
static_assert(sizeof(Struct_14099bd30_this) == 0x3058C, "Struct_14099bd30_this layout");
}

namespace {
// Struct_14099c180_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_ref {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14099c180_ref) == 0x68, "Struct_14099c180_ref layout");
}

namespace {
// Struct_14099c180_msgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_msgData {
    unsigned char _pad_0[0x10];
    unsigned int refHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099c180_msgData) == 0x14, "Struct_14099c180_msgData layout");
}

namespace {
// Struct_14099c180_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_entry {
    unsigned char _pad_0[0x8];
    char* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099c180_entry) == 0x10, "Struct_14099c180_entry layout");
}

namespace {
// Struct_14099c180_DAT_1421a05f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_DAT_1421a05f8 {
    unsigned char _pad_0[0x68];
    char* grassNode;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099c180_DAT_1421a05f8) == 0x70, "Struct_14099c180_DAT_1421a05f8 layout");
}

namespace {
// Struct_14099c180_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_DAT_14219e5c0 {
    unsigned char _pad_0[0x1C1];
    unsigned char closingAllMenus;  // 1C1  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_14099c180_DAT_14219e5c0) == 0x1C2, "Struct_14099c180_DAT_14219e5c0 layout");
}

namespace {
// Struct_14099c180_v59: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_v59 {
    unsigned char _pad_0[0x10];
    void* userEvent;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14099c180_v59) == 0x18, "Struct_14099c180_v59 layout");
}

namespace {
// Struct_14099c180_v35: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099c180_v35 {
    unsigned char _pad_0[0x18];
    void* eventId;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14099c180_v35) == 0x20, "Struct_14099c180_v35 layout");
}

namespace {
// Struct_14099d820_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099d820_this {
    unsigned char _pad_0[0x30300];
    unsigned char localMapCamera[0x8];  // 30300  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099d820_this) == 0x30308, "Struct_14099d820_this layout");
}

namespace {
// Struct_14099e7f0_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099e7f0_DAT_143210e38 {
    unsigned char _pad_0[0x4];
    int cursorX;                          // 04  src: GUESS (medium)
    int cursorY;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099e7f0_DAT_143210e38) == 0xC, "Struct_14099e7f0_DAT_143210e38 layout");
}

namespace {
// Struct_14099f000_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099f000_self_2 {
    unsigned char _pad_0[0x3054D];
    unsigned char unk3054D[0x3];  // 3054D  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14099f000_self_2) == 0x30550, "Struct_14099f000_self_2 layout");
}

namespace {
// Struct_14099f000_retval: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099f000_retval {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099f000_retval) == 0x30, "Struct_14099f000_retval layout");
}

namespace {
// Struct_14099f000_self: a record only this function uses, as far as it is known; src: SHAPE (used as MapMenu by the code it comes from or goes to, field names from there)
struct Struct_14099f000_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char uiMovie[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MapMenu)
    unsigned char menuFlags[0x14];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MapMenu)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char moveHandler[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char lookHandler[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char zoomHandler[0x303D8];       // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MapMenu)
    unsigned int focusHandle;              // 30428  src: GUESS (medium)
    unsigned char _pad_3042C[0x123];
    unsigned char unk3054F;  // 3054F
    unsigned char _pad_30550[0x24];
    unsigned char loopSoundHandle[0x16];       // 30574  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MapMenu)
    unsigned char unk3058A[0x6];        // 3058A  src: SHAPE (embedded object: address only)
    unsigned char unk30590[0x8];        // 30590  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14099f000_self) == 0x30598, "Struct_14099f000_self layout");
}
struct MenuControls;
struct Main;
// Opaque_1409a0360_menu: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a0360_menu;

// Opaque_14099c180_cmd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099c180_cmd;

// Opaque_14099c180_pRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099c180_pRef;

// Opaque_14099c180_v36: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099c180_v36;

// Opaque_14099d2d0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099d2d0_elem;

namespace {
// Struct_14099c180_curElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099c180_curElem {
    unsigned char _pad_0[0x8];
    unsigned int handleBits;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14099c180_curElem) == 0x10, "Struct_14099c180_curElem layout");
}

namespace {
// Struct_14099c180_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099c180_elem {
    unsigned char _pad_0[0x28];
    void* quest;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099c180_elem) == 0x30, "Struct_14099c180_elem layout");
}

namespace {
// Struct_14099c180_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099c180_v33 {
    unsigned char _pad_0[0x20];
    unsigned char hasTravelRequest;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14099c180_v33) == 0x28, "Struct_14099c180_v33 layout");
}

namespace {
// Struct_14099f000_cacheObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099f000_cacheObj {
    unsigned char _pad_0[0x60];
    long long parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14099f000_cacheObj) == 0x68, "Struct_14099f000_cacheObj layout");
}

namespace {
// Struct_14099d2d0_arr2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099d2d0_arr2 {
    Struct_14099c180_v59* markerValues;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int markerValueCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14099d2d0_arr2) == 0x18, "Struct_14099d2d0_arr2 layout");
}

// MapMenuMarker in sub_14099d2d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14099d2d0_arr1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099d2d0_arr1 {
    Struct_14099c180_data_el* markers;    // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int markerCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14099d2d0_arr1) == 0x18, "Struct_14099d2d0_arr1 layout");
}

namespace {
// Struct_14099e7f0_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099e7f0_alloc {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* menu;                        // 10  src: GUESS (medium)
    int cursorX;                          // 18  src: GUESS (medium)
    int cursorY;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099e7f0_alloc) == 0x20, "Struct_14099e7f0_alloc layout");
}
namespace {
struct Obj140ccb320;
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void TES_SetWorldSpace(char* self, TESWorldSpace* cell, char reset);  // 1401a2620
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* self, void* a2);  // 1403ccde0
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" char* LocalMapRenderer_SetTextureDimensions(char* self);  // 140992f30
extern "C" MapCamera* MapCamera_ctor(void* self, unsigned long long callbacks);  // 1409962b0
extern "C" char MapMarker_CreatePlayerMarker();  // 14099a1a0
extern "C" char* WorldCameraMode_DetermineMapWorld();  // 1409a08d0
extern "C" char BSSoundHandle_FadeInPlay(unsigned int* self, unsigned short a2);  // 140cc9e90
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" char* InitPointerHolder(char* a, char* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_Pause(void** self, unsigned short a2);  // 140cd48f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool BSInputManager_IsGamepadConnected(void* self);  // 140cf9840
extern "C" void* IMenu_ctor(void* self);  // 14116ed40
extern "C" void dtor_14116ed40(void*);
extern "C" void dtor_140992f30(void*);
extern "C" void dtor_140ce0cb0(void*);
extern "C" void dtor_140ce0970(void*);
extern "C" void dtor_1409962b0(void*);
extern "C" void dtor_14099ac90_ptr(void*);
extern "C" void dtor_14099ac90_gfval(void*);
extern "C" char vtbl_141987248[];
extern "C" char vtbl_141987298[];
extern "C" char vtbl_1419872b0[];
extern "C" char vtbl_1419871b8[];
extern "C" char vtbl_141987170[];
extern "C" char vtbl_141987200[];
extern "C" char DAT_1419872c8[];
extern "C" double DAT_141985d60;
extern "C" float DAT_141a9bea8;
extern "C" unsigned short DAT_1420aeb88;
extern "C" float DAT_1420bc4d0;
extern "C" float DAT_1420bc518;
extern "C" float DAT_1420ccb20;
extern "C" float DAT_1420ccb24;
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_143204b30;
extern "C" char* DAT_143210e38;
extern "C" TES* DAT_1432303b8;  // class: TES (te: singleton (methods retail calls on it + heap scan))
extern "C" unsigned char DAT_143258d21;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" BSScaleformManager* DAT_14369b060;
namespace {

struct SmartPtr {
    void* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() { dtor_14099ac90_ptr(this); }
    __forceinline void reset(void* n) {
        void* old = p;
        if (n != old) {
            if (n) {
                _InterlockedIncrement((volatile long*)((char*)n + 8));
            }
            p = n;
            if (old && _InterlockedExchangeAdd((volatile long*)((char*)old + 8), -1) == 1) {
                ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }
};

struct SubPair {
    struct A {
        char pad[0x10];
        __forceinline A() { BSTArrayHeapAllocator_ctor((char*)this); }
        __forceinline ~A() { dtor_140ce0cb0(this); }
    } a;
    struct B {
        char pad[0x8];
        __forceinline B() { BSTArrayBase_ctor((char*)this); }
        __forceinline ~B() { dtor_140ce0970(this); }
    } b;
    __forceinline SubPair() {}
    __forceinline ~SubPair() {}
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    uint64_t val;
    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
        }
    }
};

struct GFxVal local_gfval_unused;

struct MoveHandler {
    void* vt;
    uint32_t rc;
    uint16_t padC;
    uint16_t padE;
    void* menu;
    float f18;
    float f1C;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline MoveHandler(void* m) : rc(0), padC(0), menu(m) {
        vt = vtbl_1419871b8;
        f18 = g_PlayerCamera_SetCameraRoot_float;
        f1C = g_MapMenu_UpdateEdgePan_float;
    }
};

struct LookHandler {
    void* vt;
    uint32_t rc;
    uint16_t padC;
    uint16_t padE;
    void* menu;
    uint8_t b18;
    uint8_t pad19[7];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline LookHandler(void* m) : rc(0), padC(0), menu(m) {
        vt = vtbl_141987170;
        b18 = 0;
    }
};

struct ZoomHandler {
    void* vt;
    uint32_t rc;
    uint16_t padC;
    uint16_t padE;
    void* menu;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ZoomHandler(void* m) : rc(0), padC(0), menu(m) {
        vt = vtbl_141987200;
    }
};

struct BaseMenu {
    char pad[0x30];
    __forceinline BaseMenu() { IMenu_ctor(this); }
    __forceinline ~BaseMenu() { dtor_14116ed40(this); }
};

struct Member60 {
    char pad[0x30400];
    __forceinline Member60() { LocalMapRenderer_SetTextureDimensions((char*)this); }
    __forceinline ~Member60() { dtor_140992f30(this); }
};

struct Member304A0 {
    char pad[0x98];
    __forceinline Member304A0(void* arg) { MapCamera_ctor(this, (unsigned long long)arg); }
    __forceinline ~Member304A0() { dtor_1409962b0(this); }
};

struct Member30540 {
    void* p0;
    uint32_t d8;
    uint32_t dC;
    char* p10;
    __forceinline Member30540() : p0(nullptr), d8(0) {}
    __forceinline ~Member30540() { dtor_14099ac90_gfval(this); }
};

struct SoundTemp {
    void* p0;
    void* p1;
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_14185ec08[];
extern "C" char vtbl_141985f58[];
extern "C" float DAT_1420d6b88;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" MenuControls* DAT_1431dfd78;
extern "C" long long* DAT_143230740;
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" void BSTEventSource_UnregisterSink(char* self, void* a2);  // 1403cd9e0
extern "C" void SceneGraph_RestoreDefaultNearDistance(char* a);  // 1406656e0
extern "C" void SceneGraph_RestoreDefaultFarDistance(char* a);  // 140665710
struct MenuControls;
struct MenuEventHandler;
extern "C" void BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(void** container);  // 14093b930
extern "C" void sub_140993140(void* self);
extern "C" void BSTArray_MapMarker_BSTArrayHeapAllocator_dtor(void** container);  // 140995b10
extern "C" void MapCamera_dtor_966a0(void* p);  // 1409966a0
extern "C" void MapMarker_DeletePlayerMarker();  // 14099a280
extern "C" void sub_1409a0360(Opaque_1409a0360_menu* releaseMode);
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" void BSSoundCategoryHandle_UnPause(void** self, unsigned short a2);  // 140cd4940
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void BSShaderUtil_SetCameraFOV(long long* self, float f, char flag, void* obj, char b);  // 141516f90
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline ~RefPtr() {
        RefObj* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

struct Sub60 {
    __forceinline ~Sub60() { sub_140993140(this); }
};

struct Sub30470 {
    void* p;
    __forceinline ~Sub30470() { BSTArray_MapMarker_BSTArrayHeapAllocator_dtor(&p); }
};

struct Sub30488 {
    void* p;
    __forceinline ~Sub30488() { BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(&p); }
};

struct Sub304A0 {
    __forceinline ~Sub304A0() { MapCamera_dtor_966a0(this); }
};

struct Sub30540 {
    void* data;
    unsigned int flags;
    unsigned int pad;
    int* alloc;
    __forceinline ~Sub30540() {
        if ((unsigned char)(flags >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(data, (char*)this, alloc);
            data = nullptr;
        }
    }
};

struct BaseIMenu {
    void* vtbl;
    char pad08[0x28];
    __forceinline ~BaseIMenu() {
        IMenu_dtor_6ed80(&vtbl);
    }
};

struct BaseEventSink {
    void* vtbl;
    __forceinline ~BaseEventSink() {
        vtbl = vtbl_14185ec08;
    }
};

struct BaseCameraCallbacks {
    void* vtbl;
    __forceinline ~BaseCameraCallbacks() {
        vtbl = vtbl_141985f58;
    }
};

struct MapMenuLayout : BaseIMenu, BaseEventSink, BaseCameraCallbacks {
    RefPtr unk40;
    RefPtr unk48;
    RefPtr unk50;
    char pad58[0x8];
    Sub60 sub60;
    char pad61[0x30470 - 0x61];
    Sub30470 sub30470;
    char pad30478[0x30488 - 0x30478];
    Sub30488 sub30488;
    char pad30490[0x304a0 - 0x30490];
    Sub304A0 sub304a0;
    char pad304a1[0x30540 - 0x304a1];
    Sub30540 sub30540;
    char pad30558[0x30598 - 0x30558];

    __forceinline ~MapMenuLayout() {
        char* self = (char*)this;
        *(void**)self = vtbl_141987248;
        *(void**)(self + 0x30) = vtbl_141987298;
        *(void**)(self + 0x38) = vtbl_1419872b0;

        // three owned refs, released in turn below
        char* list[3];  // src: GUESS (medium)
        list[0] = *(char**)(self + 0x50);
        list[1] = *(char**)(self + 0x48);
        list[2] = *(char**)(self + 0x40);

        unsigned int mask = 1;  // src: GUESS (medium)
        char** it = list;  // src: GUESS (medium)
        int count = 3;  // src: GUESS (medium)
        do {
            if ((mask & 7) != 0) {
                char* entry = *it;  // src: GUESS (medium)
                g_pMenuControls->UnregisterHandler((MenuEventHandler*)entry);
                entry[0xc] = 0;
            }
            mask = _rotl(mask, 1);
            ++it;
            --count;
        } while (count);

        (*(char**)(self + 0x48))[0x18] = 0;

        // save TLS alloc tag, restore after the call below
        unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned oldTag = *tagPtr;  // src: GUESS (medium)
        *tagPtr = 0x46;

        *(unsigned int*)(self + 0x1c) &= ~4u;
        void* p10 = *(void**)(self + 0x10);  // src: GUESS (low)
        ((void (*)(void*, void*))(*(const NiNode_vtbl**)p10)->DetachChild2)(p10, nullptr);  // class: GUESS (confidence: low) (read, not recorded)
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, 3, nullptr);

        *tagPtr = oldTag;

        SceneGraph_RestoreDefaultNearDistance((char*)Main_spWorldRoot);
        SceneGraph_RestoreDefaultFarDistance((char*)Main_spWorldRoot);
        BSShaderUtil_SetCameraFOV(Main_spWorldRoot, fDefaultFOV_Display, 1, nullptr, 0);
        sub_1409a0360(nullptr);

        if (*(char*)(self + 0x3058a) != 0) {
            g_tes->worldSpace = nullptr;
        }
        if (*(char*)(self + 0x30590) != 0) {
            MapMarker_DeletePlayerMarker();
        }

        BSTEventSource_UnregisterSink(UI_pInstance + 8, self + 0x30);
        TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x8f);  // src: GUESS (medium)
        if (form) {
            void* handleTmp;  // src: GUESS (low)
            InitPointerHolder((char*)&handleTmp, (char*)form + 0x30);
            BSSoundCategoryHandle_UnPause(&handleTmp, uiMuteMusicPauseTime);
        }
        unsigned short value16 = BSAudioUtil_ClampFadeTimeSeconds(fMapLoopFadeTimeSeconds_MapMenu);  // src: GUESS (low)
        BSSoundHandle_FadeOutAndRelease((int*)(self + 0x30574), value16);
    }
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool TESObjectREFR_GetInterior(TESObjectREFR* self);  // 1402f3da0
extern "C" bool TESCamera_GetCameraRoot(char* self, void** aspRoot);  // 140558e10
extern "C" char* sub_14065c8f0();
extern "C" unsigned int SceneGraph_SetCustomNearDistance(char* a, char* b);  // 1406656c0
extern "C" void SceneGraph_SetCustomFarDistance(char* a, float b);  // 1406656f0
extern "C" long long LocalMapMenu_OnMovieAdvance(char* markers);  // 140993260
extern "C" void sub_1409969f0(char* a, float b);
extern "C" float* MapCamera_GetMapPosition(void* self, float* a2, unsigned* handle);  // 140996b90
extern "C" bool MapCamera_GetPlayerMapPosition(char* self, float* outPos, void* a3);  // 140996c60
extern "C" void MapMenu_RefreshMarkers(MapMenu* self);  // 14099dac0
extern "C" unsigned long long MapMenu_ExecutePick(char* self);  // 14099ea50
extern "C" void sub_1409a00a0();
extern "C" void WorldCameraMode_Update();  // 1409a0760
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void BSPortalGraphEntry_SetRoomRoot(BSPortalGraphEntry* self, unsigned newRoot);  // 140fd9500
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void IMenu_AdvanceMovie(IMenu* self, double t, unsigned currentTime);  // 14116ee30
extern "C" void BSShaderManager_SetInterior(char flag);  // 1414ebf00
extern "C" void ImageSpaceEffectHDR_ClearAdaptedLight();  // 14153d830
extern "C" float DAT_141a70458;
extern "C" float DAT_1420bc4a0;
extern "C" char DAT_1420d663c;
extern "C" char DAT_1420d663d;
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
extern "C" Main* DAT_143230530;
extern "C" unsigned DAT_143230774;
extern "C" unsigned DAT_1433d3c84;
extern "C" char DAT_1433d4c10;
namespace {

struct GFxValueGuard {
    void* p;
    unsigned type;
    unsigned pad;
    int* val;

    __forceinline GFxValueGuard() : p(nullptr), type(0) {}
    __forceinline GFxValueGuard(unsigned t, unsigned char b) : p(nullptr), type(t) {
        *(unsigned char*)&val = b;
    }
    __forceinline ~GFxValueGuard() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p, (char*)&p, val);
        }
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct RefObjGuard {
    void* p;
    __forceinline RefObjGuard() : p(nullptr) {}
    __forceinline ~RefObjGuard() {
        if (p) {
            volatile long* rc = (volatile long*)((char*)p + 8);
            if (_InterlockedExchangeAdd(rc, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

}
struct Provider;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" void* TESWaterSystem_FindWaterReflectionCubeMap(void* self, int useBit1);  // 14052cf60
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" errno_t Calendar_GetTimeDateString(long long* self, char* buffer, unsigned bufSize, char withEraTail);  // 140646170
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(char* a, char* b);  // 140743e50
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void MapMenu_SetMovieView(char* a1, void* a2);  // 140993570
extern "C" bool LocalMapMenu_FocusOnTarget(void* a1, char** a2);  // 1409943e0
extern "C" void MapMenu_InitializeMapData(char* self);  // 1409947d0
extern "C" bool sub_140996a00(char* a);
extern "C" void MapCamera_SetPlayerVisible(char* self, bool flag);  // 140996b00
extern "C" __int64 MapCamera_TransitionToTarget(char* self, __int64 a2, float seconds);  // 140997010
extern "C" MapLookHandler* MapMenu_SetRenderLocalMap(MapMenu* self, char enabled);  // 14099e640
extern "C" char MapMenu_ShowCurrentLocation(char* self);  // 14099ec70
extern "C" char MapMenu_ToggleMap(MapMenu* self);  // 14099ed20
extern "C" void* WorldCameraMode_ReturnAllToNormal(unsigned char a1);  // 1409a0020
extern "C" long long JournalMenu_ToggleOpenJournal(unsigned char a1);  // 1409acff0
extern "C" bool GFxValue_ObjectInterface_HasMember(char** self, char* object, const char* name, bool isCharacter);  // 140cf5ef0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" float GetAspectRatioAdjustedValue_703b0(void* a1);  // 1411703b0
extern "C" float GetAspectRatioAdjustedValue_70400(void* a1);  // 141170400
extern "C" int Menu_CenterCursorAndHide(char* self);  // 14117a120
extern "C" int MenuCursor_SetCursorBounds(char* self, float a2, float a3, float a4, float a5);  // 14117a210
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* RTDynamicCast_a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // 1415a97da
extern "C" char vtbl_14196f5d8[];
extern "C" char desc_142101f80[];
extern "C" char desc_14210a360[];
extern "C" float DAT_14182d624;
extern "C" float DAT_14198751c;
extern "C" float DAT_141987520;
extern "C" float DAT_141b5be04;
extern "C" float DAT_141b5be1c;
extern "C" float DAT_1420bc378;
extern "C" uint32_t DAT_1420bc490;
extern "C" uint32_t DAT_1420bc494;
extern "C" float DAT_1420bc548;
extern "C" long long* DAT_1421a05d0;
extern "C" char* DAT_1421a05f8;
extern "C" uint32_t DAT_1421a4280[];
extern "C" char* DAT_1431a5000;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" UserEvents* DAT_1432048d0;
extern "C" uint8_t DAT_1432303b2;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" uint8_t DAT_143258c10;
extern "C" float DAT_143258c20;
extern "C" float DAT_143258c24;
extern "C" float DAT_143258c28;
extern "C" void* DAT_143258c30;
extern "C" void* DAT_143258c38;
extern "C" void* DAT_143258c40;
extern "C" void* DAT_143258c48;
extern "C" void* DAT_143258c50;
extern "C" void* DAT_143258c58;
extern "C" void* DAT_143258c60;
extern "C" void* DAT_143258c68;
extern "C" void* DAT_143258c70;
extern "C" void* DAT_143258c78;
extern "C" void* DAT_143258c80;
extern "C" void* DAT_143258c88;
extern "C" float DAT_143258c90;
extern "C" float DAT_143258c94;
extern "C" float DAT_143258c98;
extern "C" float DAT_143258ca0;
extern "C" float DAT_143258ca4;
extern "C" float DAT_143258ca8;
extern "C" float DAT_143258cb0;
extern "C" float DAT_143258cb4;
extern "C" float DAT_143258cb8;
extern "C" float DAT_143258cc0;
extern "C" float DAT_143258cc4;
extern "C" float DAT_143258cc8;
extern "C" float DAT_143258cd0;
extern "C" float DAT_143258cd4;
extern "C" float DAT_143258cd8;
extern "C" float DAT_143258ce0;
extern "C" float DAT_143258ce4;
extern "C" float DAT_143258ce8;
extern "C" float DAT_143258cf0;
extern "C" float DAT_143258cf4;
extern "C" float DAT_143258cf8;
extern "C" float DAT_143258d00;
extern "C" float DAT_143258d04;
extern "C" float DAT_143258d08;
extern "C" float DAT_143258d10;
extern "C" float DAT_143258d14;
extern "C" float DAT_143258d18;
extern "C" int32_t DAT_1433363c4;
extern "C" int32_t DAT_1433363c8;
extern "C" uint8_t DAT_14343635e;
namespace {

struct GFxValueSlot {
    void* pObjectInterface;
    uint32_t Type;
    uint32_t pad;
    void* Value;
};

struct FxResponseArgs1 {
    void* vftable;
    GFxValueSlot args[2];
    uint32_t index;
    uint32_t pad;
};

struct CloseMapStruct {
    __m128i zero;
    float x1;
    float y1;
    float z1;
    float x2;
    float y2;
    float z2;
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    uint32_t f3c;
    uint16_t f40;
    uint8_t f42;
    uint8_t pad[5];
};

__forceinline void ReleaseRefObject(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* subObj = p + 0x20;
            ((NiRefObject*)subObj)->DeleteThis();
        }
    }
}

}
extern "C" void IMenu_RefreshPlatform(char* a);  // 14116eef0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" long long sub_140994510(void* a, void* b);
extern "C" void MapMenu_MarkerClick();  // 14099b4e0
extern "C" void PlayMenuAcceptSound();  // 140991e00
extern "C" void sub_14099ba10(char* a);
extern "C" void MapMenu_ToggleMapCallback(char* self);  // 14099ba30
extern "C" void sub_14099ba90(char* a);
extern "C" void sub_14099bab0();
extern "C" void MapMenu_GetMouseButtonForSetDestination();  // 14099bac0
extern "C" char str_1419872e0[];
extern "C" char str_14184ce08[];
extern "C" char str_1419872f0[];
extern "C" char str_141987300[];
extern "C" char str_141987318[];
extern "C" char str_141987330[];
extern "C" char str_141987348[];
extern "C" void* DAT_143275ae0;
namespace {

struct HandleRef {
    void* h;  // src: GUESS (low)
    __forceinline HandleRef(const char* s /* src: GUESS (medium) */) { GString_ctor_fc860(&h, s); }
    __forceinline ~HandleRef() {
        volatile long* rc = (volatile long*)(((uintptr_t)h & ~(uintptr_t)3) + 8);  // src: GUESS (medium)
        if (_InterlockedExchangeAdd(rc, -1) == 1) {
            void* mgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, (void*)((uintptr_t)h & ~(uintptr_t)3));  // retail: rdx = h & -4 passed to Free
        }
    }
};

__forceinline void acquire_run(void* processor /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */, void* fn /* src: GUESS (medium) */) {
    HandleRef r(s);  // src: GUESS (medium)
    ((void (*)(void*, void*, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)processor)->Process)(processor, &r.h, fn);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
struct IAllocatorFunctor;
extern "C" bool MapMarkerData_GetTravelLoc(char* a);  // 140190b40
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void BSTArray_GFxValue_Resize(void* arrayBase, unsigned want);  // 14093ce70
extern "C" char* MapMarker_ctor(char* record, unsigned* nameId, int a3, int a4, char* name);  // 140999200
extern "C" void MapMenu_AddMarkersWithoutDuplicates(void* a1, char* a2, int a3);  // 140999330
extern "C" void sub_140999990(void* a1, void* a2);
extern "C" int* MapMarker_UpdatePlayerSetMarker(int* out, long long* recs);  // 140999c60
extern "C" unsigned MapMenuMarker_GetFrame(char* self);  // 14099a3b0
extern "C" char* sub_14099a4d0(char* a);
extern "C" unsigned sub_14099f280(void* arrHolder, void* handle);
struct IAllocatorFunctor_14099d2d0;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_14099d2d0* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" __int64 GFxMovieView_Invoke(char* self, long long pmethodName, const char* methodArgFmt, ...);  // 140d00200
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char* DAT_1420accf8;
extern "C" unsigned char DAT_1420bc760;
struct IAllocatorFunctor_14099d2d0 {
    void* vptr;
    void* array;
};
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            unsigned prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                // last reference dropped: destroy through vtable slot 1
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct FunctorScope {
    IAllocatorFunctor_14099d2d0 f;
    __forceinline FunctorScope(void* arr) {
        f.vptr = vtbl_1417e16e8;
        f.array = arr;
    }
    __forceinline ~FunctorScope() {
        f.vptr = vtbl_1417e1408;
    }
};

}
extern "C" void TESCamera_AddTranslationInput(char* a, float b, float c, float d);  // 140558d80
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" float DAT_1420bc4e8;
extern "C" float DAT_1420bc500;
struct BSStr;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" char DAT_1419873e0[];
extern "C" void* DAT_1420acd10;
extern "C" void* DAT_1420acd28;
extern "C" void* DAT_1420acd40;
extern "C" void* DAT_1420acd58;
extern "C" unsigned DAT_14369a278;
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct TESWorldSpace;
extern "C" TESWorldSpace* TESWorldSpace_GetParentWorldSimple(TESWorldSpace* a);  // 14030e090

// sub_14099ac90  name: MapMenu::MapMenu  // src: GUESS (confidence: high) (placement-new BaseMenu base, sets vtables, builds handlers, loads WorldMap movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14099ac90: MapMenu::ctor
MapMenu* MapMenu::Construct() {
    SKD_FN(14099ac90);
    __assume(this != nullptr);
    new ((char*)this) BaseMenu();
    *(void**)this = vtbl_141987248;
    *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this) = vtbl_141987298;
    *(void**)&static_cast<IMapCameraCallbacks&>(*this) = vtbl_1419872b0;

    SmartPtr* hMove = new ((char*)&this->moveHandler) SmartPtr();
    SmartPtr* hLook = new ((char*)&this->lookHandler) SmartPtr();
    SmartPtr* hZoom = new ((char*)&this->zoomHandler) SmartPtr();
    this->mapMarker = 0;

    new ((char*)&this->localMapMenu) Member60();

    this->cameraRootRef = BSUntypedPointerHandle_16_10_hNull;
    this->playerMarkerPosition.x = NiPoint3_ZERO;
    this->playerMarkerPosition.y = g_HighProcessData_ctor_float;
    this->playerMarkerPosition.z = g_HighProcessData_ctor_float_2;

    new ((char*)&this->mapMarkers) SubPair();
    new ((char*)&this->markerData) SubPair();
    new ((char*)&this->camera) Member304A0(&static_cast<IMapCameraCallbacks&>(*this));

    this->worldSpace = nullptr;
    Member30540* worldMapHolder = new ((char*)&this->mapMovie) Member30540();

    *(uint32_t*)&this->selectedMarker = 0xFFFFFFFF;
    this->cameraPickOrigin.x = NiPoint3_ZERO;
    this->cameraPickOrigin.y = g_HighProcessData_ctor_float;
    this->cameraPickOrigin.z = g_HighProcessData_ctor_float_2;
    this->cameraPickDirection.x = NiPoint3_ZERO;
    this->cameraPickDirection.y = g_HighProcessData_ctor_float;
    this->cameraPickDirection.z = g_HighProcessData_ctor_float_2;
    this->loopSoundHandle.soundID = 0xFFFFFFFF;
    *(uint8_t*)&this->loopSoundHandle.assumeSuccess = 0;
    *(uint64_t*)&this->loopSoundHandle.state = 0;
    ((Struct_14099ac90_this*)this)->unk30584 = 0;
    *(uint32_t*)((Struct_14099ac90_this*)this)->unk30589 = 0x1000000;
    *(uint32_t*)&this->hasPlayerMapPosition = 0x10000;

    AppResourceCaching_Pause();
    if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_Map, 2, 0.0f)) {
        void* view = this->uiMovie;
        ((GFxMovieView*)view)->vtbl->SetMouseCursorCount((GFxMovieView*)view, 1);
    }
    this->depthPriority = 3;
    this->menuFlags = 0x9005;
    this->inputContext = 7;

    void* view = this->uiMovie;
    ((GFxMovieView*)view)->vtbl->GetVariable((GFxMovieView*)view, worldMapHolder, "WorldMap");

    unsigned int typeBits = worldMapHolder->d8 & 0x8F;  // src: GUESS (confidence: medium)
    if (typeBits - 6 <= 2) {
        GFxVal val;
        val.p0 = nullptr;
        val.type = 3;
        *(double*)&val.val = kDouble_66;
        GFxValue_ObjectInterface_SetMember((void**)worldMapHolder->p0, worldMapHolder->p10, "PlayerLocationMarkerType", &val, typeBits == 8);
    }

    hMove->reset(new MoveHandler((char*)this));
    hLook->reset(new LookHandler((char*)this));
    hZoom->reset(new ZoomHandler((char*)this));

    this->RegisterHandlers(1, 7);

    float fVal;
    if (BSInputManager_IsGamepadConnected(g_Main_ctor_ptr)) {
        fVal = fGamepadCursorSensitivity_MapMenu;
    } else {
        fVal = kFloat_1_copy9;
    }
    ((Struct_14099ac90_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorSensitivity = fVal;

    char* ws = WorldCameraMode_DetermineMapWorld();
    *(char**)&this->worldSpace = ws;
    *(char**)&this->camera.worldSpace = ws;
    if (ws && !TES_GetWorldSpace((char*)g_tes)) {
        TES_SetWorldSpace((char*)g_tes, this->worldSpace, 0);
        ((Struct_14099ac90_this*)this)->isWorldSpaceSet = 1;
    }
    g_MapMenu_ctor_flag = 1;
    *(char*)&this->unk30590 = MapMarker_CreatePlayerMarker();
    BSTEventSource_MenuOpenCloseEvent_RegisterSink(UI_pInstance + 8, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));

    TESForm* s8f = BGSDefaultObjectManager_GetDefaultObject(0x8F);
    if (s8f) {
        SoundTemp tmp;
        InitPointerHolder((char*)&tmp, (char*)((Struct_14099ac90_s8f*)s8f)->soundCategory);
        BSSoundCategoryHandle_Pause((void**)&tmp, uiMuteMusicPauseTime);
    }

    TESForm* loopSoundForm = BGSDefaultObjectManager_GetDefaultObject(0x87);
    if (loopSoundForm) {
        Obj140ccb320* o = (Obj140ccb320*)((Struct_14099ac90_s87*)loopSoundForm)->soundDescriptor;
        BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
        mgr->GetSoundHandle((int*)&this->loopSoundHandle, o, 0);
        unsigned short fadeTime = BSAudioUtil_ClampFadeTimeSeconds(fMapLoopFadeTimeSeconds_MapMenu);
        BSSoundHandle_FadeInPlay((unsigned int*)&this->loopSoundHandle, fadeTime);
    }

    return this;
}

// sub_14099b220  name: MapMenu::~MapMenu  // src: LE_MAP (??1MapMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 21.0, gap 17.4)
// sub_14099b220: MapMenu::~MapMenu
void MapMenu::Destruct() {
    SKD_FN(14099b220);
    MapMenuLayout* self = (MapMenuLayout*)this;
    self->MapMenuLayout::~MapMenuLayout();
}

// sub_14099bd30  name: MapMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14099bd30: MapMenu update and marker/camera state synchronization
void MapMenu::AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) {
    SKD_FN(14099bd30);
    IMenu_AdvanceMovie(this, _mm_cvtsd_f64(_mm_castps_pd(_mm_set_ss(interval))), currentTime);
    LocalMapMenu_OnMovieAdvance((char*)&this->localMapMenu);

    if (this->localMapMenu.unk303FC != 0) {
        unsigned char cl = this->localMapMenu.unk303FD;  // src: GUESS (low)
        unsigned char al = (*(unsigned char*)&this->menuFlags & 4) != 0;  // src: GUESS (low)
        if (cl == al) {
            this->SetVisible(cl == 0);
        }
    }

    this->UpdateEdgePan(interval);
    BSFadeNode_bFadeEnabled = 0;
    BSFadeNode_bDrawFadingEnabled = 0;
    BSFadeNode_iFadeEnableCounter = 0;

    TES* tes = g_tes;  // src: GUESS (medium)
    if (((Struct_14099bd30_this*)this)->needsCameraSetup != 0) {
        if (tes->sky != nullptr) {
            ((Struct_14099bd30_this*)this)->wasPlayerUnderwater = (*(unsigned char*)&TESWaterSystem_pInstance->playerUnderwater);
            BSShaderAccumulator_bSimpleWaterMode = 1;
            BSShaderManager_SetInterior(0);
            BSPortalGraphEntry* r = (BSPortalGraphEntry*)sub_14065c8f0();  // src: GUESS (low)
            BSPortalGraphEntry_SetRoomRoot(r, 0);
            (g_tes)->forceUpdateMultiBoundExterior = 1;
            TESWaterSystem_pInstance->worldSpace = this->worldSpace;
            (*(unsigned char*)&TESWaterSystem_pInstance->playerUnderwater) = 0;
            sub_1409a00a0();
        }

        float tmpFloat = fMapMenuNearClipPlane_MapMenu;  // src: GUESS (low)
        SceneGraph_SetCustomNearDistance(((char*)Main_spWorldRoot), (char*)&tmpFloat);
        SceneGraph_SetCustomFarDistance(((char*)Main_spWorldRoot), BSSceneGraph_fLODFarDistance);
        BSShaderUtil_SetCameraFOV((long long*)(*(char**)&Main_spWorldRoot), fDefaultFOV_Display, 1, nullptr, 0);

        NiNode* mapRoot = (NiNode*)(*(char**)&Main_spWorldRoot);  // src: GUESS (medium)
        NiNode* firstChild = (NiNode*)((mapRoot->children.freeIdx > 0) ? *(void**)mapRoot->children.data : nullptr);  // src: GUESS (low)
        bool ok = MapCamera_GetPlayerMapPosition((char*)&this->camera, (float*)&this->playerMarkerPosition, firstChild);  // src: GUESS (medium)
        this->hasPlayerMapPosition = ok;
        if (!ok) {
            MapMarker_DeletePlayerMarker();
        }

        PointCopy pos = this->playerMarkerPosition;  // src: GUESS (medium)

        HandleRefGuard refGuard;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->cameraRootRef, &refGuard.p);
        TESObjectREFR* refPtr = (TESObjectREFR*)(refGuard.p);  // src: GUESS (medium)
        if (refPtr && this->cameraRootRef != hPlayer && !refPtr->GetInterior()) {
            unsigned hTmp = this->cameraRootRef;  // src: GUESS (low)
            float buf[10];  // src: GUESS (low)
            float* res = MapCamera_GetMapPosition(&this->camera, buf, &hTmp);  // src: GUESS (low)
            pos.x = res[0];
            pos.y = res[1];
            pos.z = res[2];
        }

        NiNode* mapRoot2 = (NiNode*)(*(char**)&Main_spWorldRoot);  // src: GUESS (medium)
        void* varg2 = (mapRoot2->children.freeIdx > 0) ? *(void**)mapRoot2->children.data : nullptr;  // src: GUESS (low)
        MapCamera* subObj = (MapCamera*)&this->camera;  // src: GUESS (medium)
        subObj->SetMapCameraRoot(varg2, &pos.x);

        this->RefreshMapMarkers();

        unsigned flags = this->mapMovie.type & 0x8f;  // src: GUESS (medium)
        if (flags - 6 <= 2) {
            GFxValueGuard val(2, this->hasPlayerMapPosition);  // src: GUESS (low)
            GFxValue_ObjectInterface_Invoke(
                (void**)this->mapMovie.objectInterface,
                (char*)this->mapMovie.value,
                0,
                "SetCurrentLocationEnabled",
                (char*)&val,
                1,
                flags == 8);
        }

        ImageSpaceEffectHDR_ClearAdaptedLight();
    }

    RefObjGuard objGuard;
    ((Struct_14099bd30_this*)this)->needsCameraSetup = !TESCamera_GetCameraRoot((char*)&this->camera, &objGuard.p);

    if (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->console)) {
        sub_1409969f0((char*)&this->camera, interval);
    }

    WorldCameraMode_Update();

    char* movieView = (char*)this->uiMovie;  // src: GUESS (medium)
    if (movieView && objGuard.p) {
        GFxValueGuard markerVal;  // src: GUESS (medium)
        ((GFxMovieView*)movieView)->vtbl->Invoke((GFxMovieView*)movieView, "WorldMap.GetCreatingMarkers", &markerVal, nullptr, 0);
        if (*(unsigned char*)&markerVal.val != 0) {
            char* markerMovie = (char*)this->uiMovie;  // src: GUESS (low)
            ((GFxMovieView*)markerMovie)->vtbl->Invoke((GFxMovieView*)markerMovie, "WorldMap.CreateMarkers", nullptr, nullptr, 0);
        } else {
            MapMenu_RefreshMarkers(this);
        }
    }

    MapMenu_ExecutePick((char*)this);
}

// sub_14099c180  name: MapMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14099c180: MapMenu::ProcessMessage
__int64 MapMenu::ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) {
    SKD_FN(14099c180);
    void** uiMovie = (void**)&this->uiMovie;  // src: GUESS (high) IMenu::uiMovie at 0x10
    if (*uiMovie && msg) {
        switch (msg->type) {
        case 0: {
            if (!msg->data || !sub_140996a00((char*)&this->camera)) {
                this->RefreshMapMarkers();
                return 0;
            }
            Struct_14099c180_msgData* msgData = (Struct_14099c180_msgData*)*(char**)&msg->data;
            Struct_14099c180_ref* ref = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer(&msgData->refHandle, (char**)&ref);
            Opaque_14099c180_pRef* pRef = (Opaque_14099c180_pRef*)ref;
            if (ref) {
                bool isValid = ((TESObjectREFR*)ref)->GetInterior();
                TESObjectREFR* targetRef = (TESObjectREFR*)ref;
                float pos[3];
                float* targetPos;
                if (isValid && ref->parentCell == (void*)g_pPlayer->parentCell) {
                    if (this->localMapMenu.unk303FC) {
                        LocalMapMenu_FocusOnTarget((char*)&this->localMapMenu, (char**)&ref);
                        pRef = (Opaque_14099c180_pRef*)ref;
                        ReleaseRefObject((char*)pRef);
                        return 0;
                    }
                    targetPos = (float*)&this->playerMarkerPosition;
                } else {
                    if (this->localMapMenu.unk303FC) {
                        this->SetRenderLocalMap(0);
                        targetRef = (TESObjectREFR*)ref;
                    }
                    pos[0] = targetRef->data.location.x;
                    pos[1] = targetRef->data.location.y;
                    pos[2] = targetRef->data.location.z;
                    TESWorldSpace* ws = targetRef->GetWorldSpace();
                    if (ws) {
                        ws->AdjustMapMarkerCoord(pos, false);
                    }
                    targetPos = pos;
                }
                MapCamera_TransitionToTarget((char*)&this->camera, (__int64)targetPos, fMapWorldTargetTransitionTime);
                pRef = (Opaque_14099c180_pRef*)ref;
            }
            ReleaseRefObject((char*)pRef);
            return 0;
        }
        case 1: {
            Struct_14099c180_msgData* msgData = (Struct_14099c180_msgData*)*(char**)&msg->data;
            bool validHandle = false;
            if (msgData) {
                uint32_t handle = msgData->refHandle;
                this->cameraRootRef = handle;
                uint32_t idx = handle & 0xFFFFF;
                uint32_t seq = handle & 0x3F00000;
                Struct_14099c180_entry* entry = (Struct_14099c180_entry*)&BSPointerHandleManager_5_HandleEntries[idx * 4];
                uint32_t flags = ((uint32_t*)entry)[0];
                if ((flags & 0x4000000) != 0 && (flags & 0x3F00000) == seq) {
                    Struct_14099c180_curElem* obj = (Struct_14099c180_curElem*)entry->reference;
                    if ((obj->handleBits >> 11) == idx) {
                        validHandle = true;
                    }
                }
            }
            if (!validHandle) {
                this->cameraRootRef = (hPlayer);
            }
            BSScaleformManager* scaleform = BSScaleformManager_pInstance;
            float adjustedTop = GetAspectRatioAdjustedValue_70400(scaleform);
            float adjustedLeft = GetAspectRatioAdjustedValue_703b0(scaleform);
            float heightLeft = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34 - adjustedTop;
            float widthLeft = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33 - adjustedLeft;
            MenuCursor_SetCursorBounds(g_UIManager_ctor_pMenuCursorState, adjustedLeft, adjustedTop, widthLeft, heightLeft);
            g_tes->ShowCellNode(0, 0, 0);
            ((Struct_14099c180_unk08*)(((Struct_14099c180_entry*)g_ScreenSplatter_Init_pScreenSplatter)->reference))->flags |= 1u;
            NiNode* grassRoot = (NiNode*)((Struct_14099c180_DAT_1421a05f8*)BGSGrassManager_pInstance)->grassNode;
            if (grassRoot) {
                grassRoot->flags |= 1u;
            }
            SendHUDMessage_PushHUDMode("WorldMapMode");
            this->SetVisible(0);
            if (!((Struct_14099c180_DAT_14219e5c0*)UI_pInstance)->closingAllMenus) {
                float baseVol = fMapTransitionSpeed_MapMenu;
                ShowFaderMenu(0, 1, baseVol * kFloat_0p7, 0, baseVol * kFloat_0p3);
            }
            *(uint8_t*)&PlayerCamera_pInstance->enabled = 0;

            FxResponseArgs1 resp;
            resp.vftable = vtbl_14196f5d8;
            EHVectorConstructorIterator(resp.args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
            resp.index = 1;

            char dateBuf[512];
            Calendar_GetTimeDateString(Calendar_pInstance, dateBuf, 0x200u, 1);

            GFxValueSlot tempVal;
            tempVal.pObjectInterface = nullptr;
            tempVal.Type = 4;
            tempVal.Value = dateBuf;

            uint32_t curIdx = resp.index;
            if (curIdx <= 1) {
                GFxValueSlot* dst = &resp.args[curIdx];
                resp.index = curIdx + 1;
                if (dst != &tempVal) {
                    if ((dst->Type & 0x40) != 0) {
                        GFxValue_ObjectInterface_ObjectRelease(dst->pObjectInterface, (char*)dst, (int*)dst->Value);
                        dst->pObjectInterface = nullptr;
                    }
                    dst->Type = tempVal.Type;
                    dst->Value = tempVal.Value;
                    if ((tempVal.Type & 0x40) != 0) {
                        dst->pObjectInterface = tempVal.pObjectInterface;
                        GFxValue_ObjectInterface_ObjectAddRef(tempVal.pObjectInterface, (char*)dst, nullptr);
                    }
                }
            }
            if ((tempVal.Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(tempVal.pObjectInterface, (char*)&tempVal, (int*)tempVal.Value);
            }

            FxValue_AssignAndInvokeCall(*uiMovie, "SetDateString", (Provider*)&resp, nullptr);
            MapMenu_SetMovieView((char*)&this->localMapMenu, uiMovie);
            g_MapMenu_ProcessMessage_flag = 1;
            CRT_EHVectorDestructorIterator(resp.args, 0x18, 2, (void (*)(void*))GFxValue_Release);
            return 0;
        }
        case 3: {
            g_MapMenu_ProcessMessage_flag = 0;
            MapCamera* cam = (MapCamera*)&this->camera;
            cam->SetMapCameraRoot(0, &NiPoint3_ZERO);
            MapCamera_SetPlayerVisible((char*)cam, true);
            BSFadeNode_bFadeEnabled = 1;
            BSFadeNode_bDrawFadingEnabled = 1;
            BSFadeNode_iFadeEnableCounter = 0;
            MenuCursor_SetCursorBounds(g_UIManager_ctor_pMenuCursorState, 0.0f, 0.0f, (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33, (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34);
            BSShaderAccumulator_bSimpleWaterMode = 0;
            (g_tes)->forceUpdateMultiBoundExterior = 0;
            BSShaderManager_SetInterior((g_tes)->interiorCell != nullptr);
            Struct_14099c180* waterCube = (Struct_14099c180*)TESWaterSystem_FindWaterReflectionCubeMap(TESWaterSystem_pInstance, 0);
            if (waterCube) {
                waterCube->unk10 &= 0xEFFFu;
            }
            TESWaterSystem_pInstance->worldSpace = nullptr;
            NiNode* grassNode = (NiNode*)((Struct_14099c180_DAT_1421a05f8*)BGSGrassManager_pInstance)->grassNode;
            if (grassNode) {
                grassNode->flags &= ~1u;
            }
            IUIMessageData* closeMessage = msg->data;
            if (closeMessage) {
                Struct_14099c180_v33* closeInfo = (Struct_14099c180_v33*)RTDynamicCast_a97da(closeMessage, 0, desc_142101f80, desc_14210a360, 0);
                if (closeInfo && closeInfo->hasTravelRequest != 0) {
                    CloseMapStruct cms;
                    cms.zero = _mm_setzero_si128();
                    float cx = NiPoint3_ZERO;
                    float cy = g_HighProcessData_ctor_float;
                    float cz = g_HighProcessData_ctor_float_2;
                    cms.x1 = cx;
                    cms.y1 = cy;
                    cms.z1 = cz;
                    cms.x2 = cx;
                    cms.y2 = cy;
                    cms.z2 = cz;
                    cms.f28 = 0;
                    cms.f30 = 0;
                    cms.f38 = (BSUntypedPointerHandle_16_10_hNull);
                    cms.f40 = 0x100;
                    cms.f42 = 1;
                    cms.f3c = this->mapMarker;
                    PlayerCharacter_RequestPositionPlayer((char*)g_pPlayer, (char*)&cms);
                    WorldCameraMode_ReturnAllToNormal(1);
                    MapMenu_bPrevLocalMap = this->localMapMenu.unk303FC;
                }
            }
            g_tes->ShowCellNode(0, 1, 0);
            ((Struct_14099c180_unk08*)(((Struct_14099c180_entry*)g_ScreenSplatter_Init_pScreenSplatter)->reference))->flags &= ~1u;
            SendHUDMessage_PopHUDMode("WorldMapMode");
            if (!((Struct_14099c180_DAT_14219e5c0*)UI_pInstance)->closingAllMenus) {
                ShowFaderMenu(0, 1, fMapTransitionSpeed_MapMenu * kFloat_0p75, 0, 0.0f);
            }
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 3, nullptr);
            *(uint8_t*)&PlayerCamera_pInstance->enabled = 1;
            PlayerCamera_pInstance->PlayerCamera::Update();
            return 0;
        }
        case 6: {
            uint32_t movieType = this->mapMovie.type & 0x8F;
            if (movieType - 6 <= 2) {
                if (GFxValue_ObjectInterface_HasMember((char**)this->mapMovie.objectInterface, (char*)this->mapMovie.value, "onMouseDown", movieType == 8)) {
                    this->IMenu::ProcessMessage(msg);
                    return 0;
                }
            }
            Struct_14099c180_v59* clickInfo = (Struct_14099c180_v59*)*(char**)&msg->data;
            if (clickInfo && *(uint32_t*)clickInfo->userEvent == 2) {
                this->ClickMap();
            }
            return 0;
        }
        case 7: {
            Struct_14099c180_v35* keyInfo = (Struct_14099c180_v35*)*(char**)&msg->data;
            if (keyInfo && !*(uint8_t*)&this->fastTravelConfirmed) {
                Opaque_14099c180_v36* eventId = (Opaque_14099c180_v36*)keyInfo->eventId;
                UserEvents* userEvents = g_pUserEvents;
                if (eventId == (void*)userEvents->cancel.data || eventId == (void*)userEvents->quickMap.data) {
                    this->ResetState();
                } else if (eventId == (void*)userEvents->placePlayerMarker.data) {
                    this->PlaceMarker();
                } else if (eventId == (void*)userEvents->playerPosition.data) {
                    MapMenu_ShowCurrentLocation((char*)this);
                } else if (eventId == (void*)userEvents->localMap.data) {
                    MapMenu_ToggleMap(this);
                } else if (eventId == (void*)userEvents->journal.data) {
                    JournalMenu_ToggleOpenJournal(1);
                }
            }
            return 0;
        }
        case 12: {
            Struct_14099c180_v59* commandInfo = (Struct_14099c180_v59*)*(char**)&msg->data;
            if (!commandInfo) {
                return 0;
            }
            float pos[3];
            pos[0] = 0.0f;
            pos[1] = 0.0f;
            pos[2] = 0.0f;
            bool skipMove = false;
            uint8_t handled = 1;
            Opaque_14099c180_cmd* cmd = (Opaque_14099c180_cmd*)commandInfo->userEvent;
            if (cmd == ((void*)g_pInterfaceStrings->closeMenu.data)) {
                this->ResetState();
                Menu_SendUserEvent(&((BSUIMessageData*)msg->data)->fixedStr, handled);
                return 0;
            }
            if (this->localMapMenu.unk303FC) {
                handled = 0;
                Menu_SendUserEvent(&((BSUIMessageData*)msg->data)->fixedStr, handled);
                return 0;
            }
            if (cmd == g_strWaypoint) {
                float x = g_MapMenu_float;
                float y = g_MapMenu_float_2;
                float z = g_MapMenu_float_3;
                if (x != NiPoint3_ZERO || y != g_HighProcessData_ctor_float || z != g_HighProcessData_ctor_float_2) {
                    pos[0] = x;
                    pos[1] = y;
                    pos[2] = z;
                    Menu_CenterCursorAndHide(g_UIManager_ctor_pMenuCursorState);
                    MapCamera_TransitionToTarget((char*)&this->camera, (__int64)pos, fMapWorldTargetTransitionTime);
                } else {
                    handled = 0;
                }
                Menu_SendUserEvent(&((BSUIMessageData*)msg->data)->fixedStr, handled);
                return 0;
            }
            if (cmd == g_strPlayer) {
                handled = MapMenu_ShowCurrentLocation((char*)this);
                skipMove = true;
            } else if (cmd == g_strQuestMarker) {
                handled = 0;
                uint32_t currentMarker = g_MapMenu_int;
                if (currentMarker != 0xFFFFFFFF) {
                    uint32_t scanIndex = g_MapMenu_int_2;
                    uint32_t count = this->mapMarkers.size;
                    if (scanIndex < count) {
                        uint32_t startIdx = scanIndex;
                        while (true) {
                            uint32_t nextIdx = scanIndex + 1;
                            g_MapMenu_int_2 = nextIdx;
                            if (nextIdx == this->mapMarkers.size) {
                                nextIdx = currentMarker;
                            }
                            g_MapMenu_int_2 = nextIdx;
                            if (nextIdx == startIdx) {
                                break;
                            }
                            Struct_14099c180_elem* elem = (Struct_14099c180_elem*)((Struct_14099c180_data_el*)this->mapMarkers.data)[(uintptr_t)nextIdx].marker;
                            if (TESQuest_GetActive((char*)elem->quest)) {
                                Struct_14099c180_curElem* curElem = (Struct_14099c180_curElem*)((Struct_14099c180_data_el*)this->mapMarkers.data)[(uintptr_t)g_MapMenu_int_2].marker;
                                unsigned h = curElem->handleBits;
                                char* ref = nullptr;
                                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &ref);
                                TESObjectREFR* markerRef = (TESObjectREFR*)ref;
                                if (markerRef) {
                                    TESWorldSpace* ws = markerRef->GetWorldSpace();
                                    pos[0] = markerRef->data.location.x;
                                    pos[1] = markerRef->data.location.y;
                                    pos[2] = markerRef->data.location.z;
                                    if (ws) {
                                        ws->AdjustMapMarkerCoord(pos, false);
                                    }
                                    handled = 1;
                                }
                                ReleaseRefObject((char*)markerRef);
                                break;
                            }
                            scanIndex = g_MapMenu_int_2;
                            if (scanIndex == startIdx) {
                                break;
                            }
                            currentMarker = g_MapMenu_int;
                        }
                    }
                }
            } else {
                TESForm* worldForm = BGSDefaultObjectManager_GetDefaultObject(0x165);
                if (worldForm && WorldCameraMode_DetermineMapWorld() != (void*)worldForm) {
                    handled = 0;
                    Menu_SendUserEvent(&((BSUIMessageData*)msg->data)->fixedStr, handled);
                    return 0;
                }
                Opaque_14099c180_cmd* targetName = (Opaque_14099c180_cmd*)commandInfo->userEvent;
                if (targetName == g_strWindhelm) {
                    pos[0] = g_RegisterTrackedReference_float;
                    pos[1] = g_RegisterTrackedReference_float_2;
                    pos[2] = g_RegisterTrackedReference_float_3;
                } else if (targetName == g_strFalkreath) {
                    pos[0] = g_RegisterTrackedReference_float_4;
                    pos[1] = g_RegisterTrackedReference_float_5;
                    pos[2] = g_RegisterTrackedReference_float_6;
                } else if (targetName == g_strDawnstar) {
                    pos[0] = g_RegisterTrackedReference_float_7;
                    pos[1] = g_RegisterTrackedReference_float_8;
                    pos[2] = g_RegisterTrackedReference_float_9;
                } else if (targetName == g_strMorthal) {
                    pos[0] = g_RegisterTrackedReference_float_10;
                    pos[1] = g_RegisterTrackedReference_float_11;
                    pos[2] = g_RegisterTrackedReference_float_12;
                } else if (targetName == g_strSolitude) {
                    pos[0] = g_RegisterTrackedReference_float_13;
                    pos[1] = g_RegisterTrackedReference_float_14;
                    pos[2] = g_RegisterTrackedReference_float_15;
                } else if (targetName == g_strMarkarth) {
                    pos[0] = g_RegisterTrackedReference_float_16 + kFloat_Neg32500;
                    pos[1] = g_RegisterTrackedReference_float_17 + kFloat_Neg30000;
                    pos[2] = g_RegisterTrackedReference_float_18;
                } else if (targetName == g_strRiften) {
                    pos[0] = g_RegisterTrackedReference_float_19;
                    pos[1] = g_RegisterTrackedReference_float_20;
                    pos[2] = g_RegisterTrackedReference_float_21;
                } else if (targetName == g_strWhiterun) {
                    pos[0] = g_RegisterTrackedReference_float_22;
                    pos[1] = g_RegisterTrackedReference_float_23;
                    pos[2] = g_RegisterTrackedReference_float_24;
                } else if (targetName == g_strWinterhold) {
                    pos[0] = g_RegisterTrackedReference_float_25;
                    pos[1] = g_RegisterTrackedReference_float_26;
                    pos[2] = g_RegisterTrackedReference_float_27;
                }
                Menu_CenterCursorAndHide(g_UIManager_ctor_pMenuCursorState);
                MapCamera_TransitionToTarget((char*)&this->camera, (__int64)pos, fMapWorldTargetTransitionTime);
                Menu_SendUserEvent(&((BSUIMessageData*)msg->data)->fixedStr, handled);
                return 0;
            }
            if (handled && !skipMove) {
                Menu_CenterCursorAndHide(g_UIManager_ctor_pMenuCursorState);
                MapCamera_TransitionToTarget((char*)&this->camera, (__int64)pos, fMapWorldTargetTransitionTime);
            }
            Menu_SendUserEvent(&((BSUIMessageData*)msg->data)->fixedStr, handled);
            return 0;
        }
        case 13: {
            g_Main_Swap_flag = 0;
            MapMenu_InitializeMapData((char*)&this->localMapMenu);
            return 0;
        }
        default: {
            this->IMenu::ProcessMessage(msg);
            return 0;
        }
        }
    }
    return 0;
}

// sub_14099cd70  name: MapMenu::RefreshPlatform  // src: COMMONLIB (vtable slot 0x8: void RefreshPlatform() override)
// sub_14099cd70: calls sub_14116eef0(a1), then stores 1.0f or DAT_1420bc4d0 at [obj+0x1c] based on sub_140cf9840's result; returns obj.
void* MapMenu::RefreshPlatform_14099cd70() {
    SKD_FN(14099cd70);
    IMenu_RefreshPlatform((char*)this);
    bool flagClear = (unsigned char)BSInputManager_IsGamepadConnected(g_Main_ctor_ptr) == 0;  // src: GUESS (low)
    MenuCursorState* target = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low)
    if (flagClear)
        target->cursorSpeedScale = 1.0f;
    else
        target->cursorSpeedScale = fGamepadCursorSensitivity_MapMenu;
    return target;  // src: GUESS (low)
}

// sub_14099cdc0  name: MapMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
void MapMenu::Accept(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */) {
    SKD_FN(14099cdc0);
    acquire_run(processor, str_MarkerClick, (void*)MapMenu_MarkerClick);  // HandleMarkerClick
    acquire_run(processor, str_PlaySound, (void*)PlayMenuAcceptSound);
    acquire_run(processor, str_ClickCallback, (void*)sub_14099ba10);
    acquire_run(processor, str_ToggleMapCallback, (void*)MapMenu_ToggleMapCallback);  // TryToggleSelection
    acquire_run(processor, str_CurrentLocationCallback, (void*)sub_14099ba90);
    acquire_run(processor, str_OpenJournalCallback, (void*)sub_14099bab0);
    acquire_run(processor, str_GetMouseButtonForSetDestination, (void*)MapMenu_GetMouseButtonForSetDestination);
    return (void)(sub_140994510(&this->localMapMenu, processor));  // localMapMenu sits at 0x60
}

// sub_14099d2d0  name: MapMenu::RefreshMapMarkers  // src: GUESS (confidence: medium) (clears marker arrays, rebuilds mapMarkers, pushes WorldMap.MarkerData and SetNumMarkers to uiMovie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14099d2d0: refreshes world map marker array and populates Scaleform WorldMap.MarkerData
void MapMenu::RefreshMapMarkers() {
    SKD_FN(14099d2d0);
    Struct_14099d2d0_arr1* arr1 = (Struct_14099d2d0_arr1*)&this->mapMarkers;
    char* data1 = (char*)arr1->markers;
    if (data1) {
        unsigned count1 = arr1->markerCount;
        if (count1) {
            uint64_t rem = count1;
            do {
                TESFullName* p = (TESFullName*)(*(void**)data1);
                if (p) {
                    // free the per-entry payload before the element is dropped
                    ((MapMarkerData*)p)->Destruct();
                    operator_delete_sized(p, 0x18);
                }
                BSFixedString_Release((clib::BSFixedString*)(data1 + 0x10));
                data1 += 0x38;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)arr1);
        arr1->markerCount = 0;
    }

    Struct_14099d2d0_arr2* arr2 = (Struct_14099d2d0_arr2*)&this->markerData;
    Struct_14099c180_v59* data2 = arr2->markerValues;
    if (data2) {
        unsigned count2 = arr2->markerValueCount;
        if (count2) {
            uint64_t rem = count2;
            do {
                if ((((GFxValue*)data2)->Type >> 6) & 1) {  // src: GUESS (confidence: medium) (read off the code: member GFxValue)
                    GFxValue_ObjectInterface_ObjectRelease(*(void**)data2, (char*)data2, (int*)data2->userEvent);
                    *(void**)data2 = nullptr;
                }
                ++data2;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)arr2);
        arr2->markerValueCount = 0;
    }

    // reset cached map position and marker index to defaults
    g_MapMenu_float = NiPoint3_ZERO;
    g_MapMenu_float_2 = g_HighProcessData_ctor_float;
    g_MapMenu_float_3 = g_HighProcessData_ctor_float_2;
    g_MapMenu_int = 0xFFFFFFFF;
    g_MapMenu_int_2 = 0xFFFFFFFF;

    sub_140999990(arr1, &this->playerMarkerPosition);

    PlayerCharacter* g = (PlayerCharacter*)(*(char**)&g_pPlayer);
    if (g) {
        void* ctx = arr1;
        unsigned cnt = (*(clib::BSTArray<void>*)(&g->currentMapMarkers.capacity)).capacity;
        if (cnt) {
            unsigned* cur = (unsigned int*)g->currentMapMarkers.data;
            unsigned* end = cur + cnt;
            for (; cur != end; ++cur) {
                if (sub_14099f280(&ctx, cur) != 1)
                    break;
            }
        }
    }

    char* strArg = sPlayerSetMarkerName;
    unsigned intArg = (BSUntypedPointerHandle_16_10_hNull);
    unsigned idx;
    {
        FunctorScope fs(((char*)arr1));
        idx = BSTArrayBase_AddUninitialized(&arr1->markerCount, &fs.f, arr1->capacity, 0x38);
    }
    if (idx != 0xFFFFFFFF) {
        Opaque_14099d2d0_elem* elem = (Opaque_14099d2d0_elem*)(arr1->markers)[(uint64_t)idx].marker;
        unsigned tmp = intArg;
        MapMarker_ctor((char*)elem, &tmp, 2, 0, strArg);
    }

    int handleTmp;
    int* hPtr = MapMarker_UpdatePlayerSetMarker(&handleTmp, (long long*)arr1);
    RefGuard ref;
    Struct_14099d2d0_outObj* outObj = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)hPtr, (char**)&outObj);
    ref.p = (char*)outObj;

    // fall back to the default position when no reference resolved
    float* posSrc = outObj ? (float*)&outObj->locationX : &NiPoint3_ZERO;
    g_MapMenu_float = posSrc[0];
    g_MapMenu_float_2 = posSrc[1];
    g_MapMenu_float_3 = posSrc[2];

    if (bShowQuestMarkers_GamePlay != 0) {
        unsigned oldCount = this->mapMarkers.size;
        MapMenu_AddMarkersWithoutDuplicates(arr1, ((char*)g_pPlayer) + 0x590, 0);
        if (this->mapMarkers.size > oldCount) {
            g_MapMenu_int_2 = oldCount;
            g_MapMenu_int = oldCount;
        } else {
            g_MapMenu_int_2 = 0xFFFFFFFF;
            g_MapMenu_int = 0xFFFFFFFF;
        }
    }

    // only push marker data when a Scaleform movie is loaded
    if (this->uiMovie) {
        BSTArray_GFxValue_Resize(arr2, this->mapMarkers.size * 3);
        unsigned i = 0;
        unsigned total = this->mapMarkers.size;
        if (total) {
            do {
                clib::MapMenuMarker* item = (clib::MapMenuMarker*)(arr1->markers)[(uint64_t)i].marker;
                char* base = (char*)arr2->markerValues;
                Struct_14020d100* displayName = (Struct_14020d100*)sub_14099a4d0((char*)item);
                char* trimmedName = SkipIDTagPrefix((char**)displayName);

                unsigned baseIdx = i * 3;
                GFxValue* gfxValue = (GFxValue*)(base + (uint64_t)baseIdx * 0x18);  // src: GUESS (confidence: medium)
                if ((gfxValue->Type >> 6) & 1) {
                    GFxValue_ObjectInterface_ObjectRelease(gfxValue->pObjectInterface, (char*)gfxValue, (int*)(*(void**)&gfxValue->Value));
                    gfxValue->pObjectInterface = nullptr;
                }
                gfxValue->Type = 4;
                (*(void**)&gfxValue->Value) = trimmedName;

                char* base2 = (char*)arr2->markerValues;
                double dval = (double)(int)MapMenuMarker_GetFrame((char*)item);
                GFxValue* levelSlot = (GFxValue*)(base2 + (uint64_t)(baseIdx + 1) * 0x18);
                if ((levelSlot->Type >> 6) & 1) {
                    GFxValue_ObjectInterface_ObjectRelease(levelSlot->pObjectInterface, (char*)levelSlot, (int*)(*(void**)&levelSlot->Value));
                    levelSlot->pObjectInterface = nullptr;
                }
                levelSlot->Type = 3;
                *(double*)&levelSlot->Value = dval;

                bool bval;
                if (item->door == 0 && item->type == 0 &&
                    (item->fullName == nullptr || !MapMarkerData_GetTravelLoc((char*)item->fullName))) {
                    bval = true;
                } else {
                    bval = false;
                }

                GFxValue* visibleSlot = &((GFxValue*)arr2->markerValues)[(uint64_t)(baseIdx + 2)];
                if ((visibleSlot->Type >> 6) & 1) {
                    GFxValue_ObjectInterface_ObjectRelease(visibleSlot->pObjectInterface, (char*)visibleSlot, *(int**)&visibleSlot->Value);
                    visibleSlot->pObjectInterface = nullptr;
                }
                visibleSlot->Type = 2;
                *(bool*)&visibleSlot->Value = bval;

                ++i;
                total = this->mapMarkers.size;
            } while (i < total);

            if (total) {
                void* view = this->uiMovie;
                ((void (*)(void*, int, const char*, int, void*, unsigned int, unsigned int))(*(const GFxMovieView_vtbl**)view)->SetVariableArray)(view, 5, "WorldMap.MarkerData", 0, arr2->markerValues, this->markerData.size, 0);
                total = this->mapMarkers.size;
            }
        }
        GFxMovieView_Invoke((char*)this->uiMovie, (long long)"WorldMap.SetNumMarkers", "%d", total);
    }
}

// sub_14099d820  name: MapMenu::UpdateEdgePan  // src: GUESS (confidence: medium) (computes cursor-edge pan factors from screen bounds, applies translation to a target; called from Ma)
// sub_14099d820: updates edge-panning translation from cursor bounds and applies movement
void MapMenu::UpdateEdgePan(float scale /* src: GUESS (low) */) {
    SKD_FN(14099d820);
    if ((*(char*)&this->menuFlags & 4) == 0)
        return;

    MapMoveHandler* panState = this->moveHandler;  // src: GUESS (low)
    if (!panState->registered)
        return;

    if (!this->controlsReady && !this->localMapMenu.unk303FC)
        return;

    float* bounds = (float*)g_UIManager_ctor_pMenuCursorState;  // src: GUESS (medium)
    float halfW = (bounds[5] + bounds[3]) * 0.5f;  // src: GUESS (medium)
    float halfH = (bounds[6] + bounds[4]) * 0.5f;  // src: GUESS (medium)
    float extentX = bounds[5] - halfW;  // src: GUESS (medium)
    float dx = bounds[1] - halfW;  // src: GUESS (medium)
    float extentY = bounds[6] - halfH;  // src: GUESS (medium)
    float dy = halfH - bounds[2];  // src: GUESS (medium)

    // Dead zone is a fixed fraction of the half-extent.
    float deadX = extentX * fMapWorldCursorMoveArea_MapMenu;  // src: GUESS (low)
    float absDx = fabsf(dx);  // src: GUESS (medium)
    float absDy = fabsf(dy);  // src: GUESS (medium)

    float factorX = (absDx - deadX) / (extentX - deadX);  // src: GUESS (medium)
    float deadY = extentY * fMapWorldCursorMoveArea_MapMenu;  // src: GUESS (low)
    float factorY = (absDy - deadY) / (extentY - deadY);  // src: GUESS (medium)

    if (factorX > 1.0f)
        factorX = 1.0f;
    else if (factorX < 0.0f)
        factorX = 0.0f;

    if (factorY > 1.0f)
        factorY = 1.0f;
    else if (factorY < 0.0f)
        factorY = 0.0f;

    // Floor the Y factor to an integer step (truncate, then subtract sign bit of movemask).
    if (factorY > 0.0f) {
        int i = factorY;  // src: GUESS (low)
        if (i != (int)0x80000000u && (float)i != factorY) {
            __m128 v = _mm_set_ss(factorY);
            factorY = i - (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1);
        }
    }

    if (dx != g_PlayerCamera_SetCameraRoot_float || dy != g_MapMenu_UpdateEdgePan_float) {
        // Normalise the cursor offset direction.
        float invLen = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));  // src: GUESS (medium)
        float ny = dy * invLen;  // src: GUESS (medium)
        float nx = dx * invLen;  // src: GUESS (medium)
        float vy = ny * factorY;  // src: GUESS (medium)
        float vx = factorX * nx;  // src: GUESS (medium)

        bool flag = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (low)
        float zeroX = g_PlayerCamera_SetCameraRoot_float;  // src: GUESS (low)
        if (flag) {
            // Reuse the previous pan direction when it still points the same way.
            float* state = (float*)this->moveHandler;  // src: GUESS (low)
            float prevY = state[7];  // src: GUESS (medium)
            float prevX = state[6];  // src: GUESS (medium)
            if (prevY * ny + prevX * nx > 0.0f && vy * vy + vx * vx > 0.0f) {
                vx = prevX;
                vy = prevY;
            } else {
                vy = g_MapMenu_UpdateEdgePan_float;
                vx = zeroX;
            }
        }

        float* state = (float*)this->moveHandler;  // src: GUESS (low)
        float outX = vx * scale;  // src: GUESS (medium)
        float outY = vy * scale;  // src: GUESS (medium)
        state[6] = zeroX;
        state[7] = g_MapMenu_UpdateEdgePan_float;

        char* target;  // src: GUESS (medium)
        if (this->localMapMenu.unk303FC) {
            outX *= fMapLocalCursorPanSpeed_MapMenu;
            target = (char*)((Struct_14099d820_this*)this)->localMapCamera;
            outY *= fMapLocalCursorPanSpeed_MapMenu;
        } else {
            target = (char*)&this->camera;
        }

        TESCamera_AddTranslationInput(target, outX, outY, 0.0f);
    }
}

// sub_14099e7f0  name: MapMenu::PlaceMarker  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14099e7f0: place player marker / refresh UI state when gating flags are clear
void MapMenu::PlaceMarker() {
    SKD_FN(14099e7f0);
    if ((*(int*)&this->markerPickCountdown) == 0 && *(char*)&this->controlsReady && !this->localMapMenu.unk303FC) {
        if (g_pPlayer->playerMapMarker) {
            struct {
                long long heapPtr;
                int size;
            } bstr;  // src: GUESS (low) BSStr-like buffer
            bstr.heapPtr = 0;
            bstr.size = 0;
            BSString_Set_0d710((BSStr*)&bstr, (const char*)sMoveMarkerQuestion, 0);
            // ONE 0x18 array (retail rsp0-0x50): entries {data, cap} + size block at +0x10 (rsp0-0x40)
            struct {
                char entries[16];
                char sizeBlock[8];
            } arr;  // src: GUESS (low) array block
            char(&entries)[16] = arr.entries;  // src: GUESS (low) array storage
            char(&sizeBlock)[8] = arr.sizeBlock;  // src: GUESS (low) size block
            BSTArrayHeapAllocator_ctor(entries);
            BSTArrayBase_ctor(sizeBlock);
            BSTArray_AppendStringSlot((long long*)&arr, sMoveMarker);
            BSTArray_AppendStringSlot((long long*)&arr, sLeaveMarker);
            BSTArray_AppendStringSlot((long long*)&arr, sRemoveMarker);
            Struct_14099e7f0_alloc* alloc = (Struct_14099e7f0_alloc*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium) refcounted object allocation
            Struct_14099e7f0_alloc* refObj;  // src: GUESS (medium) refcounted object handle
            if (alloc) {
                alloc->refCount = 0;
                alloc->vtbl = PlacePlayerMarkerCallbackFunctor_vftable;
                alloc->menu = this;
                alloc->cursorX = ((Struct_14099e7f0_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorX;
                alloc->cursorY = ((Struct_14099e7f0_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorY;
                refObj = alloc;
            } else {
                refObj = 0;
            }
            if (refObj)
                _InterlockedIncrement((volatile long*)&refObj->refCount);
            MessageBoxMenu_Create_62940((const char**)&bstr, (char**)&refObj, 0, 0x19u, 4, entries);
            Struct_14099e7f0_alloc* obj = refObj;  // src: GUESS (medium) object released below
            int bitMask = 1;  // src: GUESS (medium) rotating mask over the three handlers
            if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            this->localMapMenu.unk303FE = 0;
            this->controlsReady = false;
            long long handlers[3];  // src: GUESS (high) copies of the three handler fields
            handlers[0] = (long long)this->zoomHandler;
            handlers[1] = (long long)this->lookHandler;
            handlers[2] = (long long)this->moveHandler;
            long long* handlerIt = handlers;  // src: GUESS (medium) iterator over handlers
            s64 remaining = 3;  // src: GUESS (medium) loop counter
            do {
                if ((bitMask & 7) != 0) {
                    MenuEventHandler* handler = (MenuEventHandler*)*handlerIt;  // src: GUESS (medium) current handler
                    g_pMenuControls->UnregisterHandler(handler);
                    handler->registered = 0;
                }
                bitMask = _rotl(bitMask, 1);
                ++handlerIt;
                --remaining;
            } while (remaining);
            this->lookHandler->isLookModeHeld = 0;
            BSTArray_BSString_dtor((char*)&arr);
            long long bstrData = bstr.heapPtr;  // src: GUESS (medium) buffer to free
            if (bstrData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)bstrData, 0);
            }
        } else {
            this->PlacePlayerSetMarker(*(float*)&((Struct_14099e7f0_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorX, *(float*)&((Struct_14099e7f0_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorY);
        }
    }
}

// sub_14099f000  name: MapMenu::OnWorldStateEnter  // src: LE_MAP (?OnWorldStateEnter@MapMenu@@MAEXXZ, matched by vtable slot 0x0 of MapMenu (+0x38))
// sub_14099f000: TLS-tagged virtual call + cache release path for a char* object
long long MapMenu::OnWorldStateEnter() {
    SKD_FN(14099f000);
    Struct_14099f000_self* self /* src: GUESS (high) */ = (Struct_14099f000_self*)this;
    {
        TagScope tagScope(0x46);  // src: GUESS (medium) -- TLS tag held for the virtual call
        *(unsigned*)((char*)self - 0x1c) |= 4;
        char* ownerObj = *(char**)((char*)self - 0x28);  // src: GUESS (medium)
        ((GFxMovieView*)ownerObj)->vtbl->SetMouseCursorCount((GFxMovieView*)ownerObj, 1);
        UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->cursorMenu, 1, 0);
    }
    *(unsigned short*)((Struct_14099f000_self_2*)self)->unk3054D = 0x101;
    self->unk3054F = 0;
    TutorialMenu_OpenTutorialMenu(0xfb);
    if (self->focusHandle == hPlayer &&
        (TESObjectREFR_GetInterior(g_pPlayer) || (MapMenu_bPrevLocalMap))) {
        return ((long long)MapMenu_SetRenderLocalMap((MapMenu*)((char*)self - 0x38), 1));
    }
    bool playerValid = TESObjectREFR_GetInterior(g_pPlayer);  // src: GUESS (medium)
    long long retval = playerValid;  // src: GUESS (low)
    if (playerValid) {
        Struct_14099f000_cacheObj* cacheObj = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&self->focusHandle, (char**)&cacheObj);
        retval = (long long)cacheObj;
        if (cacheObj && cacheObj->parentCell == (long long)g_pPlayer->parentCell) {
            MapMenu_SetRenderLocalMap((MapMenu*)((char*)self - 0x38), 1);
            LocalMapMenu_FocusOnTarget(&((MapMenu*)((char*)this - 0x38))->localMapMenu, (char**)&cacheObj);
            retval = (long long)cacheObj;
        }
        if (retval) {
            char* cacheRef = (char*)((Struct_14099f000_retval*)retval)->unk20;  // src: GUESS (medium)
            retval = (unsigned int)_InterlockedDecrement((volatile long*)((Struct_14099f000_retval*)retval)->refCount);
            if ((retval & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)cacheRef)->DeleteThis)(cacheRef);
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_14099f950  name: MapMenu::~MapMenu  // src: COMMONLIB (vtable slot 0x0: ~MapMenu() override)
// sub_14099f950: conditional dispatch on flag bits (bit0 gates, bit2 selects vtable +0x60 vs sub_141177a80), returns arg.
MapMenu* MapMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14099f950);
    try {
        this->Destruct();
        // bit0 gates the dispatch; bit2 picks the callback path
        if (flags & 1) {
            if (!(flags & 4)) {
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, this);
                return this;
            }
            crt_global_delete(this, 0x30598);
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14099ed20  name: MapMenu::ToggleMap  // src: LE_MAP (?ToggleMap@MapMenu@@IAEXXZ, rv3 audit: MapMenu::ToggleMap (hand check: QIsInWorldState + QRenderLocalMap gate -> SetRenderLocalMap(!flag)))
// sub_14099ed20: if sub_140996a00(this+0x304a0) and (flag@+0x3058c or flag@+0x3045c), tail-call sub_14099e640(this, flag@+0x3045c==0)
char MapMenu::ToggleMap() {
    SKD_FN(14099ed20);
    // 0x3045c lies inside localMapMenu (0x60..0x30460); read it as a byte there
    char cameraOk = ((bool (*)(void* a))sub_140996a00)(&this->camera);  // src: GUESS (low)
    if (cameraOk && (this->controlsReady || ((unsigned char*)&this->localMapMenu)[0x303FC]))
        return (long long)this->SetRenderLocalMap(((unsigned char*)&this->localMapMenu)[0x303FC] == 0);
    return cameraOk;  // src: GUESS (low)
}

// sub_14099ba30  name: MapMenu::ToggleMapCallback  // src: EXE (FxDelegate callback "ToggleMapCallback" registered by sub_14099cdc0, vtable slot of that class)
// sub_14099ba30: if state->+0x18 is set, passes its gate checks, call sub_14099e640(state, !flag) as a tail call.
void MapMenu::ToggleMapCallback() {
    SKD_FN(14099ba30);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    MapMenu* obj = (MapMenu*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (obj && ((bool (*)(void* a))sub_140996a00)(&obj->camera) && (((char*)obj)[0x3058c] || ((char*)obj)[0x3045c])) {
        bool enable = (((char*)obj)[0x3045c] == 0);  // src: GUESS (low)  // toggle to the opposite of the current flag
        obj->SetRenderLocalMap(enable);
    }
}

// sub_14099f180  name: MapMenu::PlayerInTopmostWorldSpace  // src: LE_MAP (?PlayerInTopmostWorldSpace@MapMenu@@IAE_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.8 above the next one)
// returns true unless the global passes sub_1402f3da0 or its +0x638 child passes sub_14030e090.
bool MapMenu::PlayerInTopmostWorldSpace() {
    SKD_FN(14099f180);
    if (!g_pPlayer->GetInterior()) {
        TESWorldSpace* child = g_pPlayer->cachedWorldSpace;  // src: GUESS (medium) — pointer stored at +0x638
        if (!child || !TESWorldSpace_GetParentWorldSimple(child))
            return true;
    }
    return false;
}
