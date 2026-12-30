// MapCameraStates__Exit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapCameraStates__Exit.h
#include "types/Struct_140998970.h"
#include "types/TESCameraState.h"
#include "types/Struct_140996740.h"
#include "types/UIMessageQueue.h"
#include "types/MapCameraStates__Exit.h"
#include <intrin.h>
#include "types/TESCamera.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409988b0_t1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409988b0_t1 {
    unsigned char _pad_0[0x58];
    char* innerState;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1409988b0_t1) == 0x60, "Struct_1409988b0_t1 layout");
}

namespace {
// Struct_140998970_camera: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140998970_camera {
    unsigned char _pad_0[0x50];
    long long worldSpace;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140998970_camera) == 0x58, "Struct_140998970_camera layout");
}
extern "C" char DAT_141806460[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x46; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void* TESWorldSpace_GetWorldMapData(void*);  // 14030e0c0
extern "C" __m128 sincosf_a8050(float);  // 1415a8050
extern "C" char DAT_141986504[];

// sub_1409971e0  name: MapCameraStates::Exit::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESCameraState; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// TESCameraState scalar deleting dtor: set vptr, optionally free (size 0x20), return this.
MapCameraStates__Exit* MapCameraStates__Exit::Destruct_1409971e0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409971e0);
    *((void**)this) = TESCameraState_vftable;
    // bit 0 requests freeing the object (size 0x20) after the vptr is reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1409988d0  name: MapCameraStates::Exit::Update  // src: LE_MAP (?Update@Exit@MapCameraStates@@MAEXAAV?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of MapCameraStates::Exit)
void MapCameraStates__Exit::SendMessages() {
    SKD_FN(1409988d0);
    unsigned* slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope g(slot);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->mapMenu, 3, 0);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 1, 0);
}

// sub_140998970  name: MapCameraStates::Exit::GetRotation  // src: LE_MAP (?GetRotation@Exit@MapCameraStates@@MBEXAAVNiQuaternion@@@Z, matched by vtable slot 0x4 of MapCameraStates::Exit)
// sub_140998970: if a1->+0x10->+0x50 is non-null, store scaled float result to a2 and return 0; else return a1->+0x10.
TESCamera* MapCameraStates__Exit::GetHeadingDirection(Struct_140998970* outDirection /* src: GUESS (medium) out pointer for the 2D sin/cos pair */) {
    SKD_FN(140998970);
    TESCamera* camera = this->camera;  // src: GUESS (high) field name from header
    __int64 target = ((Struct_140998970_camera*)camera)->worldSpace;  // src: GUESS (low) pointer at +0x50 of camera
    if (target) {
        Struct_140996740* state = (Struct_140996740*)TESWorldSpace_GetWorldMapData((void*)target);  // src: GUESS (low) helper returns sub-object
        float scale = *(float*)kFloat_Neg0p008726646;  // src: GUESS (medium) constant multiplier
        __m128 sincos = sincosf_a8050(state->northRotation * scale);  // src: GUESS (medium) sin/cos pair; retail +0x2b: [rbx+4] = sin, shufps 1, [rbx] = cos
        outDirection->unk04 = _mm_cvtss_f32(sincos);
        outDirection->unk00 = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));
        outDirection->unk08 = 0;
        return nullptr;
    }
    return camera;
}

// sub_1409988b0  name: MapCameraStates::Exit::Begin  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESCameraState; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
void MapCameraStates__Exit::Begin() {
    SKD_FN(1409988b0);
    MapCameraStates__Exit* a = (MapCameraStates__Exit*)this;
    Struct_1409988b0_t1* cameraOwner = (Struct_1409988b0_t1*)a->camera;
    char* innerState = cameraOwner->innerState;
    char* innerStateVtbl = *(char**)(innerState);
    ((void (*)(char*))((const TESCameraState_vtbl*)innerStateVtbl)->Begin)(innerState);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}
