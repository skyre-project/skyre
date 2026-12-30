// LocalMapRenderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapRenderer.h
#include "types/LocalMapRenderer.h"
#include "types/NiNode.h"
#include "types/TESWorldSpace.h"
#include "types/TES.h"
#include "types/GridCellArray.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/LocalMapMenu__InputHandler.h"
#include "types/LoadedAreaBound.h"
#include "global_names.h"  // global names
namespace {
}
// Opaque_140248b60_nullArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140248b60_nullArg;
namespace {
// Struct_140248b60_shared2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140248b60_shared2 {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    unsigned char _pad_78[0x78];
    unsigned int fadeAmount;                 // F0  src: GUESS (low)
    unsigned int flags;                 // F4  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140248b60_shared2) == 0xF8, "Struct_140248b60_shared2 layout");
}
struct Node;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct GridCellArray;
struct MemoryManager;
struct NiAVObject;
struct NiNode;
struct NiUpdateData;
extern "C" TES* DAT_1432303b8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);
extern "C" unsigned long long GridCellArray_Get(GridCellArray* a, void* b, void* c);
extern "C" int BuildOverlayFunctor_call(void* a, TESObjectCELL* b);
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);
// 140ee0930
namespace {
struct Arg {
    char* p;
    unsigned short s;
    unsigned char pad[2];
    float f[6];
};
}
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" void sub_1402482b0(char* a);
extern "C" void LocalMapRenderer_SetupFogOfWar(char* self);
extern "C" char* sub_14116f410(char* a);
namespace {
// Struct_140992f30_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140992f30_self_2 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char renderer[0x30260];       // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char camera[0x100];      // 302A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char renderTexture[0x8];        // 303A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140992f30_self_2) == 0x303A8, "Struct_140992f30_self_2 layout");
}
namespace {
// Struct_140992f30_prevHandler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140992f30_prevHandler {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140992f30_prevHandler) == 0x10, "Struct_140992f30_prevHandler layout");
}
namespace {
}
extern "C" long long BSScaleformExternalTexture_SetTextureRenderTarget(char* self, char** a2, int value);
extern "C" void MenuControls_RegisterHandler(char* a, char* b);
extern "C" void LocalMapCamera_SetMinFrustum(char* a, float b, float c);
extern "C" float LocalMapCamera_SetExtents(char* a, char* b, char* c);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" char DAT_141985b70[];
extern "C" char DAT_141985bb0[];
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" float DAT_1420bc358;
extern "C" float DAT_141985d58;
extern "C" char* DAT_1431dfd78;

// sub_140248b60  name: LocalMapRenderer::SetupFogOfWar  // src: FO4_PDB (?SetupFogOfWar@LocalMapRenderer@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 22.6, gap 18.7)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140248b60: refresh shared ref at a1+0x30358, set flags, walk children, update transform, call sub_140ee0930.
void LocalMapRenderer::SetupFogOfWar() {
    SKD_FN(140248b60);
    LocalMapRenderer* self /* src: GUESS (medium) */ = this;
    Arg arg;
    NiNode* node;  // src: GUESS (medium) [retyped node -> NiNode: GUESS (confidence: medium), read off the code]
    NiRefObject* oldNode;  // src: GUESS (medium)
    Struct_140248b60_shared2* shared;  // src: GUESS (medium)
    TES* root;  // src: GUESS (low)
    TESObjectCELL* special;  // src: GUESS (low)
    GridCellArray* list;  // src: GUESS (low)
    TESObjectCELL* child;  // src: GUESS (low)
    TESWorldSpace* skyParent;  // src: GUESS (low)
    TESObjectCELL* skyCell;  // src: GUESS (low)
    Struct_140248b60_shared2* shared2;  // src: GUESS (medium)
    unsigned short argFlags;  // src: GUESS (medium)
    int keepGoing;  // src: GUESS (low)
    unsigned outer;  // src: GUESS (low)
    unsigned count;  // src: GUESS (low)
    unsigned inner;  // src: GUESS (low)
    unsigned i;  // src: GUESS (low)
    float savedX, t1, t2;  // src: GUESS (low)
    Opaque_140248b60_nullArg* nullArg;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);
    if (node)
        node = NiNode_Ctor(node, 0);
    oldNode = (NiRefObject*)self->fogOfWarOverlay;
    if ((char*)oldNode != (char*)node) {
        if (node)
            _InterlockedIncrement((volatile long*)&node->_refCount);
        self->fogOfWarOverlay = (char*)node;
        if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
            oldNode->DeleteThis();
    }
    shared = (Struct_140248b60_shared2*)self->fogOfWarOverlay;
    shared->flags |= 0x800u;
    shared->fadeAmount = 0x3F800000u;
    root = g_tes;
    special = root->interiorCell;
    arg.p = self->fogOfWarOverlay;
    argFlags = 0x10;
    if (special)
        argFlags = 0x20;
    arg.s = argFlags;
    memset(arg.f, 0, sizeof(arg.f));
    if (special) {
        arg.f[0] = self->unk302A4;
        arg.f[1] = self->unk302A8;
        arg.f[2] = self->unk302AC;
        arg.f[3] = self->unk30298;
        arg.f[4] = self->unk3029C;
        arg.f[5] = self->unk302A0;
        BuildOverlayFunctor_call(&arg, special);
        goto LABEL_28;
    }
    list = root->gridCells;
    keepGoing = 1;
    outer = 0;
    count = list->length;
    if (!count)
        goto LABEL_26;
    do {
        inner = 0;
        for (i = count; inner < i; count = i) {
            i = count;
            if (keepGoing != 1)
                break;
            child = (TESObjectCELL*)*(char**)GridCellArray_Get(list, (char*)(unsigned long long)outer, (char*)(unsigned long long)inner);
            if (child && child->cellState == 7)
                keepGoing = BuildOverlayFunctor_call(&arg, child);
            ++inner;
            i = list->length;
        }
        ++outer;
        count = i;
    } while (outer < i);
    if (keepGoing == 1) {
    LABEL_26:
        skyParent = root->worldSpace;
        if (skyParent) {
            skyCell = skyParent->GetSkyCell();
            if (skyCell && skyCell->cellState == 7) {
                BuildOverlayFunctor_call(&arg, skyCell);
            }
        }
    }
LABEL_28:
    shared2 = (Struct_140248b60_shared2*)self->fogOfWarOverlay;
    savedX = shared2->translateX;
    t1 = shared2->translateY;
    t2 = (self->unk302A0 - self->unk302AC) * 0.5f;
    shared2->translateX = savedX;
    shared2->translateY = t1;
    shared2->translateZ = t2;
    nullArg = 0;
    NiAVObject_Update((NiAVObject*)self->fogOfWarOverlay, (NiUpdateData*)&nullArg);
}

// sub_140992f30  name: LocalMapRenderer::SetTextureDimensions  // src: LE_MAP (?SetTextureDimensions@LocalMapRenderer@@QAEAAV?$NiPointer@VBSRenderTargetGroup@@@@II@Z, matched by unique string "Local_Map")
// Constructs the Local Map menu state object: sub-objects, zeroed fields, a refcounted handler, and layout setup.
char* LocalMapRenderer::SetTextureDimensions() {
    SKD_FN(140992f30);
    LocalMapRenderer* self /* src: GUESS (medium) */ = this;
    LocalMapMenu__InputHandler* handleSlot = (LocalMapMenu__InputHandler*)self;  // src: GUESS (low) - temp slot, reused as the handle out-pointer
    BSTArrayHeapAllocator_ctor((char*)self);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)((Struct_140992f30_self_2*)self)->count);  // src: GUESS (low)
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk30 = NiPoint2_ZERO;
    self->unk34 = g_PlayerControls_Ctor_float;
    self->unk38 = NiPoint2_ZERO;
    self->unk3C = g_PlayerControls_Ctor_float;
    sub_1402482b0((char*)((Struct_140992f30_self_2*)self)->renderer);  // src: GUESS (low)
    sub_14116f410((char*)((Struct_140992f30_self_2*)self)->renderTexture);  // src: GUESS (low)
    self->unk303B8 = 0;
    self->unk303C0 = 0;
    self->unk303D0 = 0;
    self->unk303D8 = 0;
    self->unk303E8 = 0;
    self->unk303F0 = nullptr;
    self->unk303F8 = -1;
    self->unk303FC = 0;
    self->unk303FE = 1;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    LocalMapMenu__InputHandler* handler = (LocalMapMenu__InputHandler*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) - refcounted handler
    handleSlot = handler;
    if (handler) {
        handler->_refCount = 0;
        *(short*)&handler->registered = 0;
        *(void**)handler = LocalMapMenu_InputHandler_vftable;
        *(char**)&handler->localMapMenu = (char*)self;
    } else {
        handler = 0;
    }
    Struct_140992f30_prevHandler* prevHandler = (Struct_140992f30_prevHandler*)self->unk303F0;  // src: GUESS (medium) - handler being replaced
    if ((char*)handler != (char*)prevHandler) {
        if (handler)
            _InterlockedIncrement((volatile long*)&handler->_refCount);
        self->unk303F0 = (char*)handler;
        // Release the previous handler; destroy it when its refcount drops to zero.
        if (prevHandler && _InterlockedExchangeAdd((volatile long*)&prevHandler->refCount, -1) == 1)
            ((PolymorphicObject*)prevHandler)->DeletingDtor(1);
    }
    MenuControls_RegisterHandler(g_pMenuControls, self->unk303F0);  // src: GUESS (low)
    char** strRef = BSFixedString_ctor_b0f90((char**)&handleSlot, str_LocalMap);  // src: GUESS (low)
    BSScaleformExternalTexture_SetTextureRenderTarget((char*)((Struct_140992f30_self_2*)self)->renderTexture, strRef, 0x10);  // src: GUESS (low)
    BSFixedString_Release(&handleSlot);  // retail 0x1409930cd: rcx = &handleSlot (rsp+0x58)
    LocalMapCamera_SetMinFrustum((char*)((Struct_140992f30_self_2*)self)->camera, fMapLocalMinFrustumWidth_MapMenu, fMapLocalMinFrustumWidth_MapMenu * kFloat_0p5625);  // src: GUESS (low)
    TES* globals = g_tes;  // src: GUESS (low) - global menu data root
    LoadedAreaBound* mapData = globals->loadedAreaBound;  // src: GUESS (low)
    LocalMapCamera_SetExtents((char*)((Struct_140992f30_self_2*)self)->camera, (char*)&mapData->loadedBoundsMax, (char*)&mapData->boundsMin);  // src: GUESS (low)
    LocalMapRenderer_SetupFogOfWar((char*)((Struct_140992f30_self_2*)self)->renderer);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
