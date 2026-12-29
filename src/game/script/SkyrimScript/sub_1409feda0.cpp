// name: SkyrimScript::`anonymous namespace'::AttachAshPileFunctor::operator()  // src: LE_MAP (??RAttachAshPileFunctor@?A0xa13919fd@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Cannot replace the actor with a None ash pile")
// The part of Actor.AttachAshPile that waits for the main thread. The pile is put on the ground below the actor, and leans as the ground does. From then on
// the two know each other: what is taken from the pile comes from the actor. The script gets nothing back.
// locals: src: GUESS (confidence: high) (named from their use)
#include "ref_release.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpShape.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/hkMemoryRouter.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TES.h"
#include "types/TESWorldSpace.h"
#include "types/TESDataHandler.h"
#include "types/bhkCollisionFilter.h"
#include "types/SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stddef.h>
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_FindShape_bytes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FindShape_bytes_el {
    unsigned char unk00[0x200];  // 00
};
}

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409feda0_FindShape_shape: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409feda0_FindShape_shape {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_1409feda0_FindShape_shape) == 0x1C, "Struct_1409feda0_FindShape_shape layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);  // 14107cb70
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* lifo, char* p, int n);  // 140aa3430
extern "C" void BSUtilities_GetRotationZToVectorTranspose(float* dir, float* mat);  // 140fddf10
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" unsigned* TESDataHandler_CreateReferenceAtLocation(char* param_1, unsigned* outRef, char* form, float* pos, float* rot, char* param_6, void* param_7, unsigned long long reuseRef, unsigned long long param_9, long long param_10, char param_11, char param_12);  // 1401bc1c0
extern "C" void sub_1402e3ac0(char* self, bool on);
extern "C" void TESObjectREFR_SetRefPersists(TESObjectREFR* self, char b);  // 1402e4b20
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" void ExtraDataList_SetAshPileRef(char* extra, unsigned* handle);  // 1401672e0
extern "C" void ExtraDataList_SetExtraFlag(void* self, unsigned param_2, char param_3);  // 1401726c0
extern "C" unsigned* CreateRefHandle(unsigned* out, TESObjectREFR* ref);  // 14017e640
extern "C" void SkyrimScript_LogFormError(char* item, const char* msg, void* obj, unsigned a4, unsigned a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00

extern "C" bhkCollisionFilter* DAT_1421a3e00;  // collision filter (system group counter at +0x4c)
extern "C" TES* DAT_1432303b8;  // TES
extern "C" TESDataHandler* DAT_14219ded8;  // TESDataHandler
extern "C" unsigned DAT_14325a844;  // hkMemoryRouter TLS slot (lifo allocator)
extern "C" unsigned DAT_14219e55c;  // invalid ref handle
extern "C" float DAT_1417fde5c;  // Bethesda units -> Havok scale
extern "C" float DAT_1417f423c;  // Havok -> Bethesda units
extern "C" float DAT_14183f3bc;  // ray start height above the feet (Havok units)
extern "C" float DAT_141b5bf70;  // ray length down (game units)
extern "C" float DAT_141b5be28;  // initial hit fraction
extern "C" __m128 DAT_1419ba670;  // zero vector
extern "C" __m128 DAT_14183dd50;  // (1,1,1,1)

namespace {
// TES pick data (retail rbp+0 .. +0xd0): world ray-cast input + output + collector slots
struct alignas(16) PickData {
    __m128 from;                                // +0x00
    __m128 to;                                  // +0x10
    unsigned char enableShapeCollectionFilter;  // +0x20
    char pad21[3];
    unsigned filterInfo;  // +0x24
    char pad28[8];
    __m128 normal;                      // +0x30 (output)
    float hitFraction;                  // +0x40
    unsigned extraInfo;                 // +0x44
    unsigned pad48;                     // +0x48 (written -1 with extraInfo)
    unsigned pad4c;
    unsigned shapeKeys[8];              // +0x50
    unsigned shapeKeyIndex;             // +0x70
    char pad74[0xc];
    char** rootCollidable;  // +0x80
    char pad88[8];
    __m128 ray;                         // +0x90
    char collectors[0x20];              // +0xa0
    unsigned char flagC0;               // +0xc0
    char padC1[0xf];
};
static_assert(sizeof(PickData) == 0xd0, "PickData layout");
static_assert(offsetof(PickData, shapeKeys) == 0x50, "PickData layout");
static_assert(offsetof(PickData, rootCollidable) == 0x80, "PickData layout");
static_assert(offsetof(PickData, flagC0) == 0xc0, "PickData layout");

}

namespace ash_pile {

const unsigned int kError = 2;  // severity; src: COMMONLIB (ErrorLogger)
const unsigned int kPickLayer = 43;  // collision layer of this ray; what it can hit is set for it
const unsigned int kChanged = 0x80000000;  // change flag: they have an ash pile, or are one; src: GUESS (medium)

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

// Each ray gets a number of its own for its system group: then it meets everything.
__forceinline unsigned int NextSystemGroup(bhkCollisionFilter* filter) {
    const unsigned int kFirst = 10;  // the ones before have a fixed meaning
    filter->nextSystemGroup = (unsigned short)(filter->nextSystemGroup + 1);
    if (!filter->nextSystemGroup)
        filter->nextSystemGroup = kFirst;
    return filter->nextSystemGroup;
}

__forceinline void PickBelow(const clib::NiPoint3& location, PickData& pick) {
    bhkCollisionFilter_SetLayerCollisionMask((char*)bhkCollisionFilter_pInstance, kPickLayer, 0x8022802);
    pick.enableShapeCollectionFilter = 0;
    pick.hitFraction = kFloat_1_copy10;
    pick.extraInfo = 0xffffffff;
    pick.pad48 = 0xffffffff;
    pick.shapeKeyIndex = 0;
    pick.shapeKeys[0] = 0xffffffff;
    pick.rootCollidable = nullptr;
    _mm_store_si128((__m128i*)pick.collectors, _mm_setzero_si128());
    _mm_store_si128((__m128i*)pick.collectors + 1, _mm_setzero_si128());
    pick.flagC0 = 0;
    pick.filterInfo = NextSystemGroup(bhkCollisionFilter_pInstance) << 16 | kPickLayer;
    const float toHavok = kFloat_0p0142875;
    const float x = location.x * toHavok, y = location.y * toHavok;
    pick.from = _mm_setr_ps(x, y, location.z * toHavok + kFloat_0p4572, 0.0f);
    pick.ray = kVec4_Zero_copy2;
    pick.to = _mm_setr_ps(x, y, (location.z - kFloat_256) * toHavok, 0.0f);
    g_tes->Pick(&pick);
}

// Memory for child shapes, from Havok's stack of this thread
struct ShapeBuffer {
    enum { kSize = 0x1000 };
    char* bytes;
    static __forceinline hkMemoryRouter* Router() { return (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter); }
    __forceinline ShapeBuffer() {
        hkMemoryRouter* const router = Router();
        bytes = (char*)router->stack.cur;
        char* const end = bytes + kSize;
        if (router->stack.slabSize < kSize || (unsigned long long)end > (unsigned long long)router->stack.end)
            bytes = (char*)hkLifoAllocator_allocateFromNewSlab(router, kSize);
        else
            *(char**)&router->stack.cur = end;
    }
    __forceinline ~ShapeBuffer() {
        hkMemoryRouter* const router = Router();
        if (router->stack.slabSize < kSize || bytes + kSize != (char*)router->stack.cur || (char*)router->stack.firstNonLifoEnd == bytes)
            hkLifoAllocator_slowBlockFree(router, bytes, kSize);
        else
            *(char**)&router->stack.cur = bytes;
    }
};

// Goes down from the shape of the body that was hit to the one that was meant. Nothing is done with it here.
__forceinline void FindShape(PickData& pick) {
    typedef void* (*GetContainer)(char* shape);
    typedef char* (*GetChildShape)(void* container, unsigned int key, char* buffer);
    const unsigned int kNoKey = 0xffffffff, kNumKeys = 8;
    const int kUnk10 = 10;  // type of a shape that has a key but no choice; src: GUESS (low)
    char* shape = *pick.rootCollidable;
    const ShapeBuffer buffer;
    for (unsigned int i = 0; i < kNumKeys && pick.shapeKeys[i] != kNoKey; ++i) {
        const int type = ((Struct_1409feda0_FindShape_shape*)shape)->unk18;
        if (type == kUnk10 && (++i >= kNumKeys || pick.shapeKeys[i] == kNoKey))
            break;
        void* const container = ((void* (*)(char*))(*(const hkpShape_vtbl**)shape)->getContainer)(shape);  // class: GUESS (confidence: medium) (read, not recorded)
        shape = ((char* (*)(void*, unsigned int, char*))(*(const hkpShapeContainer_vtbl**)container)->getChildShape)(container, pick.shapeKeys[i], (char*)&((Struct_FindShape_bytes_el*)buffer.bytes)[(long long)(int)i]);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

__forceinline void ToGameUnits(const __m128& v, clib::NiPoint3& out) {
    const float fromHavok = kFloat_69p99125;
    out.x = _mm_cvtss_f32(v) * fromHavok;
    out.y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) * fromHavok;
    out.z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa)) * fromHavok;
}

__forceinline __m128 HitPoint(const PickData& pick) {
    const __m128 fraction = _mm_set1_ps(pick.hitFraction);
    return _mm_add_ps(_mm_mul_ps(pick.from, _mm_sub_ps(kVec4_1_copy2, fraction)), _mm_mul_ps(pick.to, fraction));
}

__forceinline void Connect(TESObjectREFR* pile, TESObjectREFR* actor) {
    unsigned int actorHandle[6];  // room for more than the handle; src: GUESS (low)
    ExtraDataList_SetAshPileRef((char*)&pile->extraList, actor->GetHandle(actorHandle));
    ExtraDataList_SetExtraFlag(&pile->extraList, 2, 1);
    unsigned int pileHandle = BSUntypedPointerHandle_16_10_hNull;  // none
    if (pile->_refCount & refs::kHandleRefCountMask)
        CreateRefHandle(&pileHandle, pile);
    ExtraDataList_SetAshPileRef((char*)&actor->extraList, &pileHandle);
    typedef void (*AddChange)(TESObjectREFR*, unsigned int);
    ((void (*)(TESObjectREFR*, unsigned int))(*(const TESForm_vtbl**)pile)->AddChange)(pile, kChanged);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(TESObjectREFR*, unsigned int))(*(const Actor_vtbl**)actor)->AddChange)(actor, kChanged);  // class: GUESS (confidence: low) (read, not recorded)
}

__forceinline void PlacePile(TESObjectREFR* actor, void* pileBase) {
    clib::NiPoint3 location = actor->data.location;
    clib::NiPoint3 angle = {0.0f, 0.0f, actor->data.angle.z};
    PickData pick;
    PickBelow(location, pick);
    const bool isInTheAir = !pick.rootCollidable;
    if (!isInTheAir) {
        FindShape(pick);
        clib::NiPoint3 up;
        ToGameUnits(pick.normal, up);
        float rotation[10];  // a NiMatrix3 and one more
        BSUtilities_GetRotationZToVectorTranspose(&up.x, rotation);
        NiMatrix3_ToEulerAnglesXYZ(rotation, &angle.x, &angle.y, &angle.z);
        ToGameUnits(HitPoint(pick), location);
    }
    TESObjectCELL* const cell = actor->parentCell;
    TESDataHandler* const data = g_pTESDataHandler;
    TESWorldSpace* const world = actor->GetWorldSpace();
    unsigned int handle;
    ReferencePointer pile;
    unsigned int* const created =
        TESDataHandler_CreateReferenceAtLocation((char*)data, &handle, (char*)pileBase, &location.x, &angle.x, (char*)cell, world, 0, 0, 0, false, true);
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(created, (char**)&pile.p);
    const unsigned int kUnk8000000 = 0x8000000;  // form flag
    const unsigned short kUnk40 = 0x40;  // in-game form flag
    sub_1402e3ac0((char*)pile.p, isInTheAir);
    pile.p->formFlags |= kUnk8000000;
    TESObjectREFR_SetRefPersists(pile.p, 1);
    TESForm_SetInGameFormFlags(pile.p, kUnk40, true);
    Connect(pile.p, actor);
}

}  // namespace ash_pile

extern "C" unsigned long long* sub_1409feda0(SkyrimScript___A0x0d8d4b7e__AttachAshPileFunctor* call, unsigned long long* result) {
    using namespace ash_pile;
    ReferencePointer actor;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&call->targetActorHandle, (char**)&actor.p);
    if (!actor.p)
        ((BSScript__IVirtualMachine*)call->vm)->PostErrorToLogger_2("Cannot turn a None actor into an ash pile", call->stackID, kError);  // class: GUESS (confidence: medium) (read, not recorded)
    else if (!call->ashObject)
        SkyrimScript_LogFormError((char*)actor.p, "Cannot replace the actor with a None ash pile", call->vm, call->stackID, kError);
    else
        PlacePile(actor.p, call->ashObject);
    void* const none = BSScript_GetNoneVariable();
    result[0] = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    BSScript_Variable_Assign(result, (unsigned long long*)none);
    return result;
}
