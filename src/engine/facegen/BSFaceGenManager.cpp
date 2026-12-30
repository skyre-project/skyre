// BSFaceGenManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenManager.h
#include "types/BSLightingShaderMaterialFacegenTint.h"
#include "types/BSTextureSet.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/BSTriShape.h"
#include "types/TESNPC.h"
#include "types/BSFaceGenModel.h"
#include "types/BSLightingShaderMaterialHairTint.h"
#include "types/Struct_14043c530.h"
#include "types/BGSTextureSet.h"
#include "types/BGSHeadPart.h"
#include "types/TESModel.h"
#include "types/BSShaderMaterial.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/BSFaceGenManager.h"
#include "types/Struct_140435020.h"
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "types/BSShaderProperty.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/NiObjectNET.h"
#include "types/Struct_140376100.h"
#include "types/BSDynamicTriShape.h"
#include "types/Struct_140432b90.h"
#include "types/BSFaceGenNiNode.h"
#include "types/Struct_140372ec0.h"
#include "types/TESForm.h"
#include "types/NiNode.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <windows.h>
#include <initializer_list>
#include "polymorphic_object.h"
#include "tls_block.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include "types/MemoryManager.h"
#include "types/QueuedFile.h"
#include "types/QueuedHead.h"
#include "types/BGSColorForm.h"
#include <stddef.h>
#include <new>

namespace {
struct Struct_140433120_v14;
}

namespace {
// Struct_140433120_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140433120_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140433120_vftable) == 0x10, "Struct_140433120_vftable layout");
}

struct TES;

namespace {
struct Struct_140433120_ptr;
}

// Opaque_140433120_v37: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_140433120_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140433120_ptr {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140433120_ptr) == 0x38, "Struct_140433120_ptr layout");
}

namespace {
// Struct_140433120_v14_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140433120_v14::unk00; class not known)
struct Struct_140433120_v14_unk00 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140433120_v14_unk00) == 0x34, "Struct_140433120_v14_unk00 layout");
}

namespace {
// Struct_140433120_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140433120_v14 {
    Struct_140433120_v14_unk00* unk00;  // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140433120_v14) == 0x10, "Struct_140433120_v14 layout");
}

extern "C" {
void* MemoryManager_Allocate_0b9f0(unsigned long long);
bool sub_140435ff0(void*, void*, void*);
bool BSFaceGenModel_Load_Thunk(void*, void*, void*, bool);
void BSFaceGenModel_ctor_34f80(void*);
void BSFaceGenModel_dtor_34fc0(void*);
void* BSFaceGenModel_ctor_35020(void*, void*);
void NiPointer_BSFaceGenModel_assign(void*, void*);
void BSFaceGenModelMap_SetAt_35ea0(void*, void*, void*);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
// Destructor calls sub_140434fc0 (BSFaceGenModel::~BSFaceGenModel)
struct Entry {
    char raw[0x20];
    __forceinline Entry() { BSFaceGenModel_ctor_34f80(this); }
    __forceinline ~Entry() { BSFaceGenModel_dtor_34fc0(this); }
};
struct RefObj {
    void** vtbl;
    volatile long rc;
};
}
namespace {
struct RefObj_140433120 {
    Struct_140433120_vftable* vftable;
    volatile long refCount;
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void TES_CreateTextureImage(void* a, void* b, void** pp, void* c, unsigned char flag);  // 1401a44d0
extern "C" int TESActorBase_GetSex(char* self);  // 1403afeb0
extern "C" void TESNPC_CalculateBodyTintColor(char* self, float* out, char* effect, bool recompute);  // 1403bfe40
extern "C" void* sub_1403c8870(char* self, char* outList);
extern "C" void BSFaceGenManager_GetFaceGenModel(BSFaceGenManager* self, void* key, void* src, RefObj_140433120** out, bool load, bool flag);  // 140432630
extern "C" long long BSFaceGenManager_SetHeadPartNormalMap(void* self, void* a2, BSShaderProperty* a3);  // 1404337a0
extern "C" long long* NiPointer_NiSourceTexture_assign(long long** dst, long long* nv);  // 140434810
extern "C" void BSFaceGenUtils_GenerateFaceTintTexture(void* a1, void* a2);  // 14043c530
extern "C" void* GetActiveTintingTextureArray(char* self);  // 14073f650
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
extern "C" void* BSGraphics_Renderer_CreateRenderTexture(void*, int a2, int a3);  // 14100d990
extern "C" void BSLightingShaderMaterialBase_CopyMembers(long long self, long long param_2);  // 1415237e0
extern "C" long long* BSLightingShaderMaterialFacegenTint_Ctor(long long* self);  // 141526e30
extern "C" void BSLightingShaderMaterialFacegenTint_dtor_26e70(void** a);  // 141526e70
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" float DAT_1418bf820;
extern "C" float DAT_141b5bdc8;
extern "C" unsigned char DAT_1420b06b8;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" char DAT_143331f40[];
extern "C" int DAT_1433357a4;
extern "C" int DAT_1433357a8;
extern "C" RefObj_140433120* DAT_143336428;
extern "C" char DAT_1433d49d8[];
namespace {
}
// sub_1404327b0 -- reset: run sub_140436230 on the member at +0x18, then queue the global manager's slot (+0xd0) twice
// into its list at +0x1f8.
// Opaque_1404327b0_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404327b0_queue;
extern "C" char* DAT_1431e1180;
extern "C" void BSFaceGenModelMap_RemoveAllUnusedModels(void*);  // 140436230
extern "C" char sub_140434470(void*, void*);
namespace {
// Struct_140432820_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432820_self {
    unsigned char _pad_0[0x18];
    unsigned char modelMap[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSFaceGenManager)
};
static_assert(sizeof(Struct_140432820_self) == 0x20, "Struct_140432820_self layout");
}
// Opaque_140432820_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140432820_self;
extern "C" void BSFaceGenDB_FlushReleases(unsigned char b);  // 1404290e0
extern "C" void BSFaceGenModelMap_UnloadAllMeshData(void* p);  // 140436400
struct BSDynamicTriShape;
extern "C" char DAT_1431e76a8[];
extern "C" long long NiObjectNET_GetExtraData(NiObjectNET*, void*);  // 140eeae90
extern "C" char* CompactingStore_Accessor_ctor_e4800(void*);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void*);  // 140ce48c0
extern "C" long long BSFaceGenBaseMorphExtraData_AccessBaseVerts(long long, void*);  // 140438cd0
extern "C" void BSDynamicTriShape_UpdateDynamicPositions(BSDynamicTriShape*, void*, char);  // 140efd7c0
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
namespace {
struct Tmp {
    char d[24];
    Tmp() { CompactingStore_Accessor_ctor_e4800(this); }
    ~Tmp() { CompactingStore_Accessor_dtor(this); }
};
}
// Opaque_1404329e0_extraData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404329e0_extraData;
namespace {
// Struct_1404329e0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404329e0_dest {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404329e0_dest) == 0x20, "Struct_1404329e0_dest layout");
}
extern "C" long long sub_1404340f0(void*, void*);
namespace {
struct Rec {
    void* node;
    void* npc;
    void* extra;
    float scale;
};
}
extern "C" char DAT_14331c458[];
namespace {
// Struct_140432ca0_headPart: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432ca0_headPart {
    unsigned char _pad_0[0xB8];
    unsigned char morphModel[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140432ca0_headPart) == 0xC0, "Struct_140432ca0_headPart layout");
}
namespace {
struct Struct_140432ca0_attachedCtrl;
}
namespace {
// Struct_140432ca0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432ca0_p {
    unsigned char _pad_0[0x128];
    Struct_140432ca0_attachedCtrl* shaderProperty;  // 128  src: GUESS (medium)
    void* skinInstance;                           // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140432ca0_p) == 0x138, "Struct_140432ca0_p layout");
}
namespace {
struct Struct_140432ca0_texOwner;
}
namespace {
// Struct_140432ca0_attachedCtrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432ca0_attachedCtrl {
    unsigned char _pad_0[0x78];
    Struct_140432ca0_texOwner* texOwner;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140432ca0_attachedCtrl) == 0x80, "Struct_140432ca0_attachedCtrl layout");
}
namespace {
// Struct_140432ca0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432ca0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140432ca0_vtbl) == 0x10, "Struct_140432ca0_vtbl layout");
}
namespace {
// Struct_140432ca0_raceForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140432ca0_raceForm {
    unsigned char _pad_0[0x438];
    char* altRace;  // 438  src: GUESS (low)
};
static_assert(sizeof(Struct_140432ca0_raceForm) == 0x440, "Struct_140432ca0_raceForm layout");
}
namespace {
// Struct_140432ca0_texOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140432ca0_texOwner {
    unsigned char _pad_0[0x48];
    void* tex;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140432ca0_texOwner) == 0x50, "Struct_140432ca0_texOwner layout");
}
namespace {
struct RefObj_140432ca0 {
    Struct_140432ca0_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x7C];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    char* unk90;                        // 90
    unsigned char unk98[0x1];           // 98 only its address is used: extent unknown
};
}
extern "C" char BSFaceGenModel_CreateNewMesh(char* self, char** smartRef);  // 1404352c0
extern "C" char sub_1404354b0(char* faceGenModel, long long a2, char* model, char** a4, float a5);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void*);  // 140eb1100
extern "C" void NiObjectNET_SetName(char* a, void* b);  // 140eeac80
extern "C" float DAT_141b5be28;
extern "C" unsigned char DAT_1420b0748;
extern "C" char DAT_14331d760[];
namespace {
struct RefPtr {
    RefObj_140432ca0* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        RefObj_140432ca0* tmp = p;
        if (tmp) {
            if (_InterlockedExchangeAdd(&tmp->refCount, -1) == 1) {
                ((NiRefObject*)tmp)->DeleteThis();
            }
        }
    }
    __forceinline void reset() {
        RefObj_140432ca0* tmp = p;
        if (tmp) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&tmp->refCount, -1) == 1) {
                ((NiRefObject*)tmp)->DeleteThis();
            }
        }
    }
};

struct TempStr {
    char* data;
    __forceinline TempStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~TempStr() {
        BSFixedString_Release(&data);
    }
};
}
namespace {
// Struct_1404337a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404337a0_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404337a0_p) == 0x10, "Struct_1404337a0_p layout");
}
namespace {
// Struct_1404337a0_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404337a0_material {
    unsigned char _pad_0[0x58];
    void* normalTexture;  // 58  src: GUESS (low) (field of BSLightingShaderMaterialBase)
};
static_assert(sizeof(Struct_1404337a0_material) == 0x60, "Struct_1404337a0_material layout");
}
struct NiSourceTexture;
extern "C" long long sub_140434d90(BSShaderProperty* self, void* p);
extern "C" NiSourceTexture* DAT_143336448;
namespace {
__forceinline void rel_ref(void* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}

struct RefHold {
    void* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) rel_ref(p);
    }
};
}
extern "C" unsigned int _tls_index;
namespace {
struct ScrapArray {
    void* allocator;
    void** data;
    unsigned int capacity;
    unsigned int pad14;  // retail: size at +0x18 (sub_140ce0970 on rsp0-0x1c8 = arr+0x18; sub_1403c39c0 uses +0x18)
    unsigned int size;
};
static_assert(sizeof(ScrapArray) == 0x20, "retail BSScrapArray size");
}
extern "C" void* TESModelDB_TESQueuedHandles_dtor_528e0(void* self, char flags);  // 1401528e0
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" unsigned long long TESModel_QueueTextures(char* self, char* slot, int a3);  // 1401eb7e0
extern "C" void BGSTextureSet_QueueTextureSet(BGSTextureSet* self, unsigned id, QueuedFile* extra, bool flag);  // 14032dad0
extern "C" void TESNPC_GenerateFlattenedHeadPartArray(TESNPC* self, void** param_2);  // 1403c39c0
extern "C" long long BSFaceGenDB_TRI_QueuedHandles_AddRequest(char* self, char* model, void* a3);  // 140428340
extern "C" char* BSAutoQueuedResourceCollection_arrow_34850(char* self);  // 140434850
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self, unsigned int prio, QueuedFile* arg);  // 140fc8380
extern "C" void BSTextureDB_QueuedHandles_AddRequest_d6990(char* self, const char* name, bool a3, char a4, unsigned a5, unsigned char a6);  // 140fd6990
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e2dc8[];
extern "C" char vtbl_1417e2e68[];
extern "C" char vtbl_1417f41d0[];
extern "C" char vtbl_1417fafa0[];
extern "C" char vtbl_1418bf698[];
extern "C" char vtbl_1418bf738[];
extern "C" char vtbl_1418bf758[];
extern "C" char vtbl_1418bf7f8[];
extern "C" char vtbl_1418bf818[];
extern "C" char DAT_1420b07d0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

}
// namespace
namespace queue_head_parts {

struct TagScope_140433ab0 {
    unsigned int& tag;
    unsigned int old;
    __forceinline TagScope_140433ab0(ModuleTlsBlock& thread, unsigned int newTag) : tag(thread.memContext), old(thread.memContext) { tag = newTag; }
    __forceinline ~TagScope_140433ab0() { tag = old; }
};

struct QueuedHandles {  // BSQueuedResourceCollection
    void* vtbl;
    int refCount;
    unsigned char unk0C[0x2C];
    void* secondVtbl;
    unsigned char unk40[0x18];
    unsigned int capacity;  // of a BSTSmallArray; the top bit: the items are in here
    unsigned char unk5C[0x24];
    unsigned char size[8];
};
static_assert(sizeof(QueuedHandles) == 0x88, "retail layout");
// The tables of the class and, while it is made, of its base
struct ModelHandles {
    static const void* Vtbl() { return vtbl_1417f41d0; }
    static void SetBaseVtbls(QueuedHandles* handles) {
        handles->vtbl = vtbl_1417e2c48;
        handles->secondVtbl = vtbl_1417e2ce8;
    }
    static void SetVtbls(QueuedHandles* handles) {
        handles->vtbl = vtbl_1417e2dc8;
        handles->secondVtbl = vtbl_1417e2e68;
    }
};
struct TriHandles {
    static const void* Vtbl() { return vtbl_1418bf818; }
    static void SetBaseVtbls(QueuedHandles* handles) {
        handles->vtbl = vtbl_1418bf698;
        handles->secondVtbl = vtbl_1418bf738;
    }
    static void SetVtbls(QueuedHandles* handles) {
        handles->vtbl = vtbl_1418bf758;
        handles->secondVtbl = vtbl_1418bf7f8;
    }
};
struct TextureHandles {  // made by sub_140434850
    static const void* Vtbl() { return vtbl_1417fafa0; }
};

template <class Kind>
struct AutoQueued {  // BSAutoQueuedResourceCollection: made when the first request comes, queued at the end
    const void* vtbl;
    char* handles;
    void* parent;
    unsigned int priority;
    __forceinline AutoQueued(void* itsParent, unsigned int itsPriority) : vtbl(Kind::Vtbl()), handles(nullptr), parent(itsParent), priority(itsPriority) {}
    __forceinline ~AutoQueued() {
        if (!handles)
            return;
        QueuedFile_QueueMe(handles);
        if (_InterlockedExchangeAdd((volatile long*)&((QueuedHandles*)handles)->refCount, -1) == 1)
            ((PolymorphicObject*)handles)->DeletingDtor(1);
    }
    __forceinline char* Get() {
        if (handles)
            return handles;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        QueuedHandles* const made = (QueuedHandles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(QueuedHandles), 0, false);
        if (!made)
            return nullptr;
        BSQueuedResourceCollectionBase_ctor_c8380((char*)made, priority, (QueuedFile*)parent);
        Kind::SetBaseVtbls(made);
        made->capacity = 0x80000000;
        BSTArrayBase_ctor((char*)made->size);
        Kind::SetVtbls(made);
        _InterlockedIncrement((volatile long*)&made->refCount);
        handles = (char*)made;
        return handles;
    }
};

struct HeadRelatedData {  // TESNPC::HeadRelatedData; src: COMMONLIB
    void* hairColor;
    BGSTextureSet* faceDetails;
};
struct HeadPart {  // BGSHeadPart; src: COMMONLIB (the names)
    unsigned char unk00[0x30];
    char model[8];  // TESModelTextureSwap
    char* modelPath;
    unsigned char unk40[0x48];
    BGSTextureSet* textureSet;
    unsigned char unk90[0x28];
    char defaultMorph[8];  // TESModelTri
};
static_assert(offsetof(HeadPart, defaultMorph) == 0xB8, "retail layout");
struct TriArguments {
    unsigned int unk0;
    unsigned short unk4;
};

struct HeadParts {  // BSScrapArray<BGSHeadPart*>
    void* scrapHeap;
    HeadPart** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    __forceinline explicit HeadParts(TESNPC* npc) : scrapHeap(nullptr), data(nullptr), capacity(0), size(0) {
        BSTArrayBase_ctor((char*)&size);
        TESNPC_GenerateFlattenedHeadPartArray(npc, (void**)this);
    }
    __forceinline ~HeadParts() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        ((void (*)(char* a))BSTArrayBase_dtor_e0ca0)((char*)&size);
    }
};

__forceinline bool HasText(char* const& string) { return (unsigned int)BSFixedString_length(&string) != 0; }

__forceinline void AddTexture(const ModuleTlsBlock& thread, AutoQueued<TextureHandles>& textures, const char* path) {
    const unsigned int readLevel = thread.textureReadLevel;  // NITEXTURE_READ_LEVEL
    char* const handles = *(char* const*)BSAutoQueuedResourceCollection_arrow_34850((char*)&textures);
    BSTextureDB_QueuedHandles_AddRequest_d6990(handles, path, true, 0, readLevel, 0);  // AddRequest
}
__forceinline char* const* PathOf(BGSTextureSet* set, int number) {
    char* const texture = set->GetTESTexture(number);  // TESTexture
    char* const* const path = (char* const*)(texture + 8);
    return texture && HasText(*path) ? path : nullptr;
}
__forceinline void AddTextureSet(const ModuleTlsBlock& thread, AutoQueued<TextureHandles>& textures, BGSTextureSet* set) {
    enum { kDiffuse = 0,
           kNormal = 1,
           kEnvironmentMask = 2,
           kHeight = 4 };  // src: COMMONLIB (BSTextureSet::Texture)
    char* const* const diffuse = PathOf(set, kDiffuse);
    if (!diffuse)
        return;
    AddTexture(thread, textures, *diffuse);
    if (char* const* const height = PathOf(set, kHeight))
        AddTexture(thread, textures, *height);
    char* const paths = (char*)&static_cast<BSTextureSet&>(*set);
    for (unsigned int number : {kNormal, kEnvironmentMask}) {
        const char* const path = ((const char* (*)(char*, unsigned int))(*(BSTextureSet_vtbl**)paths)->GetTexturePath)(paths, number);
        if (path)
            AddTexture(thread, textures, path);
    }
}

}
// Opaque_1404329a0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404329a0_extra;
namespace {
struct Frame {
    void* owner;  // src: GUESS (low)
    void* target;  // src: GUESS (low)
    void* extra;  // src: GUESS (low)
    float scale;  // src: GUESS (low)
};
}

// sub_140432630  name: BSFaceGenManager::GetFaceGenModel  // src: FO4_PDB (?GetFaceGenModel@BSFaceGenManager@@QEAAXPEBD0AEAV?$NiPointer@VBSFaceGenModel@@@@_N220@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140432630 -- cached load (alloc tag 0x51): look `key` up in the cache at self+0x18
//   (sub_140435ff0 = FaceGenCache::FindEntry -> *out). On a hit whose entry has no data yet (+0x10 null) and `load` is set,
//   load into it (sub_1404352b0). On a miss with `load` set, load into a stack entry; on success
//   heap-copy it (0x20 bytes, sub_14010b9f0 = MemoryManager::Allocate, sub_140435020), assign it to *out (sub_1404347d0)
//   and insert it into the cache (sub_140435ea0 = BSFaceGenModelMap::SetModel); on failure clear *out.
void BSFaceGenManager::GetFaceGenModel(void* key /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, void* out__p, bool load /* src: GUESS (high) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140432630);
    RefObj** out /* src: GUESS (high) */ = (RefObj**)out__p;
    TagScope tag(0x51);
    if (!key) return;
    if (sub_140435ff0(&this->modelMap, key, out)) {
        RefObj* hit = *out;  // src: GUESS (medium)
        if (hit && !((BSFaceGenModel*)hit)->modelMeshData && load)
            BSFaceGenModel_Load_Thunk(hit, key, src, flag);
        return;
    }
    if (!load) return;
    Entry loaded;  // src: GUESS (medium)
    if (BSFaceGenModel_Load_Thunk(&loaded, key, src, flag)) {
        Struct_140435020* mem = (Struct_140435020*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium)
        Struct_140435020* copy = (Struct_140435020*)(mem ? BSFaceGenModel_ctor_35020(mem, &loaded) : 0);  // src: GUESS (medium)
        NiPointer_BSFaceGenModel_assign(out, copy);
        BSFaceGenModelMap_SetAt_35ea0(&this->modelMap, key, *out);
    } else {
        RefObj* prev = *out;  // src: GUESS (medium)
        if (prev) {
            *out = 0;
            if (prev && _InterlockedExchangeAdd(&prev->rc, -1) == 1) ((NiRefObject*)prev)->DeleteThis();
        }
    }
}

namespace {
// Struct_140432630_FaceDataOf_race_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140432630_FaceDataOf_race_a {
    unsigned char _pad_0[0x4A8];
    void* unk4A8[1];  // 4A8
};
}

namespace {

struct TexturePointer {  // NiPointer
    RefObj_140433120* object = nullptr;
    __forceinline ~TexturePointer() {
        if (object) refs::Release((NiRefObject*)object);
    }
};
__forceinline void Assign(void* pointer, RefObj_140433120* object) { refs::Assign(*(NiRefObject**)pointer, (NiRefObject*)object); }

enum HeadPartType { kFace = 1 };  // src: COMMONLIB (BGSHeadPart::HeadPartType)
enum MaterialFeature { kFaceGen = 4,
                       kFaceGenRGBTint = 5,
                       kHairTint = 6 };  // src: COMMONLIB (BSShaderMaterial::Feature)
enum ShaderFlag { kFaceGenDetailMap = 0xA,
                  kUnk12 = 0x12,
                  kUnk15 = 0x15 };  // src: GUESS (medium)

// What a race has for each sex.
struct RaceFaceData {
    unsigned char _pad_0[0xA0];
    BGSTextureSet* textures;  // A0
    unsigned char _pad_A8[0x10];
    BGSColorForm* hairColor;  // B8
};
__forceinline RaceFaceData* FaceDataOf(TESNPC* person) { return *(RaceFaceData**)&((Struct_140432630_FaceDataOf_race_a*)person->race)->unk4A8[TESActorBase_GetSex((char*)person)]; }
struct HeadData {  // HeadRelatedData
    BGSColorForm* hairColor;
    BGSTextureSet* textures;
};
__forceinline HeadData* HeadDataOf(TESNPC* person) { return (HeadData*)person->headRelatedData; }

__forceinline BGSTextureSet* TexturesFor(const BGSHeadPart* part, TESNPC* person) {
    BGSTextureSet* textures = nullptr;
    if (part->type == kFace && person) {
        if (HeadDataOf(person)) textures = HeadDataOf(person)->textures;
        if (!textures && person->race) {
            const RaceFaceData* const data = FaceDataOf(person);
            if (data) textures = data->textures;
        }
    }
    return textures ? textures : part->textureSet;
}
__forceinline unsigned HairColorOf(const BGSHeadPart* part, TESNPC* person) {
    const auto color = [](const BGSColorForm* form) { return *(const unsigned*)&form->color.red; };
    if (part->color) return color(part->color);
    if (!person) return 0;
    if (HeadDataOf(person) && HeadDataOf(person)->hairColor) return color(HeadDataOf(person)->hairColor);
    const RaceFaceData* const data = FaceDataOf(person);
    if (!data || !data->hairColor) return 0;
    const RaceFaceData* const same = FaceDataOf(person);
    return color(same ? same->hairColor : nullptr);
}

struct TintLayers {  // a BSTArray of pointers
    void** items;
    unsigned _pad_8[2];
    unsigned size;
    unsigned _pad_14;
    __forceinline TintLayers() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline void Clear() {
        if (!items) return;
        BSTArrayHeapAllocator_Deallocate((void**)this);
        size = 0;
    }
    __forceinline void DeleteAll() {
        for (unsigned i = 0, count = size; i < count; ++i) operator_delete_sized(items[i], 0x18);
        Clear();
    }
    __forceinline ~TintLayers() {
        Clear();
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct FaceMaterial {  // BSLightingShaderMaterialFacegen
    unsigned char _pad_0[0xA0];
    void* tintTexture;                  // A0
    void* detailTexture;                // A8
    void* subsurfaceTexture;            // B0
};
__forceinline FaceMaterial* MaterialOf(BSShaderProperty* property) { return *(FaceMaterial**)&property->material; }

__forceinline void LoadFaceTextures(BGSTextureSet* textures, BSShaderProperty* property) {
    const int kSubsurface = 3, kDetail = 3;  // src: GUESS (medium)
    {
        TexturePointer texture;
        char* const slot = textures->GetTESTexture(kSubsurface);
        char* const* const path = (char* const*)(slot + 8);
        if (slot && (unsigned)BSFixedString_length(path)) {
            TES_CreateTextureImage(g_tes, *path, (void**)&texture.object, (void*)1, 1);
            if (!texture.object && g_pNiSourceTexture_8) Assign(&texture.object, g_pNiSourceTexture_8);  // a grey one
            Assign(&MaterialOf(property)->subsurfaceTexture, texture.object);
        }
    }
    TexturePointer texture;
    BSTextureSet* const set = static_cast<BSTextureSet*>(textures);
    typedef void* (*GetPath)(BSTextureSet*, unsigned slot);
    TES_CreateTextureImage(g_tes, ((void* (*)(BSTextureSet*, unsigned int))(*(const BSTextureSet_vtbl**)set)->GetTexturePath)(set, kDetail), (void**)&texture.object, (void*)1, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    if (texture.object) Assign(&MaterialOf(property)->detailTexture, texture.object);
}

// Skin, make-up and war paint are painted into one texture. The player's are in the save (one list for them, one for the vampire or werewolf).
__forceinline void PaintFace(BSShaderProperty* property, FaceMaterial* material, TESNPC* person) {
    TintLayers layers;
    NiSourceTexture* const texture = (NiSourceTexture*)NiSourceTexture_Create_f3b40(InputEvent_QUserEvent_7eed0());
    texture->rendererTexture = nullptr;
    texture->rendererTexture = BSGraphics_Renderer_CreateRenderTexture(BSGraphics_gRenderer, g_BSFaceGenManager_PrepareHeadPartForShaders_int, g_BSFaceGenManager_PrepareHeadPartForShaders_int_2);
    char* const player = g_pPlayer;
    const unsigned kPlayer = 7;
    if (person->formID == kPlayer && player) {
        BSFaceGenUtils_GenerateFaceTintTexture(GetActiveTintingTextureArray(player + 0xB20), texture);
    } else if (person->bodyTintColorB && player) {
        BSFaceGenUtils_GenerateFaceTintTexture(GetActiveTintingTextureArray(player + 0xB60), texture);
    } else if (!bUseFaceGenPreprocessedHeads_General) {
        sub_1403c8870((char*)person, (char*)&layers);
        BSFaceGenUtils_GenerateFaceTintTexture(&layers, texture);
    }
    NiPointer_NiSourceTexture_assign((long long**)&material->tintTexture, (long long*)texture);
    layers.DeleteAll();
    property->SetFlags(kFaceGenDetailMap, 1);
}

struct TintMaterial {  // BSLightingShaderMaterialFacegenTint
    long long data[28];
    __forceinline TintMaterial() { BSLightingShaderMaterialFacegenTint_Ctor(data); }
    __forceinline ~TintMaterial() { BSLightingShaderMaterialFacegenTint_dtor_26e70((void**)data); }
    __forceinline float* Color() { return (float*)&data[20]; }
};

// The property of the part's model, if it is lit in the usual way.
__forceinline BSShaderProperty* FindProperty(NiAVObject* head, BGSHeadPart* part) {
    NiObject* const object = (NiObject*)head->GetObjectByName((void*)&part->formEditorID);
    BSTriShape* const shape = object ? object->AsTriShape() : nullptr;
    BSShaderProperty* const property = shape ? (BSShaderProperty*)shape->shaderProperty : nullptr;
    return property && (const char*)property->GetRTTI() == BSLightingShaderProperty_ms_RTTI ? property : nullptr;  // BSLightingShaderProperty
}

}  // namespace

// sub_140433120  name: BSFaceGenManager::PrepareHeadPartForShaders  // src: COMMONLIB (CommonLibSSE-po3)
// A part of a head (the face, the hair ..) is in its place: gives it the textures and the colours of the person.
// locals: src: GUESS (confidence: high) (named from their use)
void BSFaceGenManager::PrepareHeadPartForShaders(char* head /* src: COMMONLIB */, char* headPart /* src: COMMONLIB */, char* npc /* src: COMMONLIB */) {
    SKD_FN(140433120);
    BGSHeadPart* const part = (BGSHeadPart*)headPart;
    TESNPC* const person = (TESNPC*)npc;
    TexturePointer loaded;
    if (!part || !(unsigned)BSFixedString_length((char* const*)&part->model)) return;
    TESModel* const model = static_cast<TESModelTextureSwap*>(part);
    if (!model->GetModel()) return;
    void* const morphs = (void*)((TESModel*)(part->morphs + 0x28))->GetModel();
    void* const path = (void*)model->GetModel();
    BSFaceGenManager_GetFaceGenModel(this, path, morphs, &loaded.object, true, false);
    if (!loaded.object) return;
    BSShaderProperty* const property = FindProperty((NiAVObject*)head, part);
    if (!property) return;

    BGSTextureSet* const textures = TexturesFor(part, person);
    BSShaderMaterial* const material = *(BSShaderMaterial**)&property->material;
    switch (material ? (int)material->GetFeature() : 0) {
    case kFaceGen: {
        const unsigned char kUseSolidTint = 1 << 4;  // src: COMMONLIB (BGSHeadPart::Flag)
        if (part->type == kFace) {
            if (textures) {
                LoadFaceTextures(textures, property);
                BSFaceGenManager_SetHeadPartNormalMap(this, textures, property);
            }
            PaintFace(property, (FaceMaterial*)material, person);
        } else if (part->flags & kUseSolidTint) {  // one colour is enough
            property->SetFlags(kFaceGenDetailMap, 0);
            property->SetFlags(kUnk15, 1);
            property->SetFlags(kUnk12, 0);
            TintMaterial tint;
            BSLightingShaderMaterialBase_CopyMembers((long long)tint.data, *(long long*)&property->material);
            TESNPC_CalculateBodyTintColor(npc, tint.Color(), nullptr, false);
            property->SetMaterial((BSShaderMaterial*)tint.data, true);
            if (textures) BSFaceGenManager_SetHeadPartNormalMap(this, textures, property);
        }
        break;
    }
    case kFaceGenRGBTint:
        TESNPC_CalculateBodyTintColor(npc, (float*)&((BSLightingShaderMaterialFacegenTint*)material)->tintColor, nullptr, false);
        if (textures) BSFaceGenManager_SetHeadPartNormalMap(this, textures, property);
        break;
    case kHairTint: {
        const unsigned color = HairColorOf(part, person);
        const float kPart = 1.0f / 255.0f;  // half of the brightness is 1
        clib::NiColor& tint = *(clib::NiColor*)&((BSLightingShaderMaterialHairTint*)material)->tintColor;
        tint.red = (float)(color & 0xFF) * (2.0f * kPart);
        tint.green = (float)(color >> 8 & 0xFF) * kPart * 2.0f;
        tint.blue = (float)(color >> 16 & 0xFF) * kPart * 2.0f;
        break;
    }
    }
    property->PrecacheTextures();
}

// sub_1404327b0  name: BSFaceGenManager::ClearModelCache  // src: LE_MAP (?ClearModelCache@BSFaceGenManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSFaceGenManager::ClearModelCache() {
    SKD_FN(1404327b0);
    BSFaceGenManager* self /* src: GUESS (medium) (object reset via FaceGenCache::Purge on +0x18) */ = (BSFaceGenManager*)this;
    BSFaceGenModelMap_RemoveAllUnusedModels(&self->modelMap);
    s64 remaining = 2;  // src: GUESS (high) (loop runs exactly twice)
    long long slot = (long long)(g_BSResource_EntryDB_BSFaceGenDB_pInstance + 0xd0);  // src: GUESS (medium) (manager slot queued on each pass)
    Opaque_1404327b0_queue* queue = (Opaque_1404327b0_queue*)(g_BSResource_EntryDB_BSFaceGenDB_pInstance + 0x1f8);  // src: GUESS (medium) (manager's queue list at +0x1f8)
    do {
        sub_140434470(queue, &slot);
        remaining = remaining - 1;
    } while (remaining != 0);
}

// sub_140432820  name: BSFaceGenManager::UnloadAllCachedModelMeshData  // src: FO4_PDB (?UnloadAllCachedModelMeshData@BSFaceGenManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 7.8)
void BSFaceGenManager::UnloadAllCachedModelMeshData() {
    SKD_FN(140432820);
    Opaque_140432820_self* self = (Opaque_140432820_self*)this;
    BSFaceGenModelMap_UnloadAllMeshData(((Struct_140432820_self*)self)->modelMap);
    BSFaceGenDB_FlushReleases(1);
}

// sub_140432840  name: BSFaceGenManager::RefreshMeshFromBaseMorphExtraData  // src: FO4_PDB (?RefreshMeshFromBaseMorphExtraData@BSFaceGenManager@@QEAAXPEAVBSTriShape@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 6.0 above the next one)
// sub_140432840 -- cast obj via sub_140eeae90, build a temp key, fetch obj->vfunc[0x60]() target and apply sub_140efd7c0
void BSFaceGenManager::RefreshMeshFromBaseMorphExtraData(BSDynamicTriShape* obj /* src: GUESS (medium) */) {
    SKD_FN(140432840);
    Struct_140376100* ctx /* src: GUESS (low) */ = (Struct_140376100*)this;
    if (obj != 0) {
        long long target = NiObjectNET_GetExtraData((NiObjectNET*)obj, BSFaceGenBaseMorphExtraData_sTag);  // src: GUESS (medium)
        if (target != 0) {
            Tmp keyTmp;  // src: GUESS (medium) temp key object, dtor runs at scope exit
            long long lookup = BSFaceGenBaseMorphExtraData_AccessBaseVerts(target, &keyTmp);  // src: GUESS (low)
            BSDynamicTriShape* vtResult = (BSDynamicTriShape*)((long long)(*(const BSDynamicTriShape_vtbl**)obj)->AsDynamicTriShape(obj));  // src: GUESS (low) vfunc[0x60] result
            if (vtResult != nullptr) BSDynamicTriShape_UpdateDynamicPositions(vtResult, (void*)lookup, 0);
        }
    }
}

// sub_1404329e0  name: BSFaceGenManager::ApplyCharGenMorphToHead  // src: LE_MAP (?ApplyCharGenMorphToHead@BSFaceGenManager@@QAEXABV?$BSScrapArray@PAVBGSHeadPart@@@@PAVBSFaceGenNiNode@@PAVTESNPC@@ABVBSFixedString@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 8.3 above the next one)
// sub_1404329e0 -- pack (a3,a4,a5,a6) into a stack record and forward {a2, &rec} to sub_1404340f0.
void BSFaceGenManager::ApplyCharGenMorphToHead(Struct_140432b90* dest /* src: GUESS (low) */, BSFaceGenNiNode* faceNode /* src: GUESS (medium) */, TESNPC* npc /* src: GUESS (medium) */, void* extraData__p, float scale /* src: GUESS (low) */) {
    SKD_FN(1404329e0);
    Struct_140376100* unusedCtx /* src: GUESS (high) */ = (Struct_140376100*)this;
    Opaque_1404329e0_extraData* extraData /* src: GUESS (low) */ = (Opaque_1404329e0_extraData*)extraData__p;
    Rec rec;  // src: GUESS (medium)
    rec.scale = scale;
    rec.extra = extraData;
    rec.node = faceNode;
    rec.npc = npc;
    sub_1404340f0(dest, &rec);
}

// sub_140432b70  name: BSFaceGenManager::GetCameraPosition  // src: FO4_PDB (?GetCameraPosition@BSFaceGenManager@@QEBAAEBVNiPoint3@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.1)
char* BSFaceGenManager::GetCameraPosition() {
    SKD_FN(140432b70);
    Struct_140376100* self /* src: GUESS (medium) */ = (Struct_140376100*)this;
    // Sub-object at +0x10; fall back to the global default when it is null.
    Struct_140372ec0* inner = self->unk10;  // src: GUESS (medium)
    if (inner)
        return (char*)&inner->positionX;
    return NiPoint3_ZERO;
}

// sub_140432ca0  name: BSFaceGenManager::PrepareHeadPart  // src: LE_MAP (?PrepareHeadPart@BSFaceGenManager@@QAEXPAVBSFaceGenNiNode@@PAVBGSHeadPart@@PAVTESNPC@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 15.8)
// sub_140432ca0: loads and attaches a model/effect object to a parent node with optional texture and controller setup.
void BSFaceGenManager::PrepareHeadPart(NiNode* parent /* src: GUESS (medium) */, BGSHeadPart* headPart /* src: GUESS (medium) */, TESNPC* npc /* src: GUESS (medium) */, bool clearFlags /* src: GUESS (low) */) {
    SKD_FN(140432ca0);
    RefPtr loaded;  // src: GUESS (low)
    RefPtr texRef;  // src: GUESS (low)
    RefPtr node;  // src: GUESS (low)

    if (headPart) {
        if ((unsigned int)BSFixedString_length((char* const*)&headPart->model)) {
            void* modelComp = &static_cast<TESModelTextureSwap&>(*headPart);  // src: GUESS (low)
            if (((TESModelTextureSwap*)modelComp)->GetModel()) {
                TESModel* effectComp = (TESModel*)((Struct_140432ca0_headPart*)headPart)->morphModel;  // src: GUESS (low)
                void* srcData = (void*)effectComp->GetModel();  // src: GUESS (low)
                void* keyData = (void*)((TESModelTextureSwap*)modelComp)->GetModel();  // src: GUESS (low)
                ((void (*)(char* self, void* key, void* src, RefObj_140432ca0** out, bool load, bool flag))BSFaceGenManager_GetFaceGenModel)((char*)((BGSHeadPart*)this), keyData, srcData, &loaded.p, true, false);
                if (loaded.p) {
                    TESModel* texSlot = (TESModel*)&headPart->morphs;  // src: GUESS (low)
                    if (bUseRaceMorph_FaceGen != 0 && texSlot != nullptr && (unsigned int)BSFixedString_length((char* const*)&texSlot->model)) {
                        Struct_140432ca0_raceForm* raceForm = (Struct_140432ca0_raceForm*)*(char**)&npc->race;  // src: GUESS (low)
                        char* altRace = raceForm->altRace;  // src: GUESS (low)
                        if (altRace) {
                            raceForm = (Struct_140432ca0_raceForm*)altRace;
                        }
                        const char* raceName = ((TESForm*)raceForm)->GetFormEditorID();  // src: GUESS (low)
                        char found;  // src: GUESS (low)
                        {
                            TempStr tempName(raceName);  // src: GUESS (low)
                            found = sub_1404354b0((char*)loaded.p, (long long)&tempName.data, (char*)texSlot, (char**)&node.p, kFloat_1_copy10);  // src: GUESS (low)
                        }
                        if (found) {
                            goto LABEL_13;
                        }
                    }
                    if (BSFaceGenModel_CreateNewMesh((char*)loaded.p, (char**)&node.p)) {
                    LABEL_13:
                        if (node.p) {
                            NiObjectNET_SetName((char*)node.p, &headPart->formEditorID);
                            Struct_140432ca0_attachedCtrl* attachedCtrl = ((Struct_140432ca0_p*)node.p)->shaderProperty;  // src: GUESS (low)
                            if (attachedCtrl) {
                                if ((char*)((NiObject*)attachedCtrl)->GetRTTI() == BSLightingShaderProperty_ms_RTTI) {
                                    BGSTextureSet* texSetRef = (BGSTextureSet*)(*(void**)&headPart->textureSet);  // src: GUESS (low)
                                    if (texSetRef) {
                                        char* texEntry = texSetRef->GetTESTexture(0);  // src: GUESS (low)
                                        if (texEntry) {
                                            char* const* texHandle = (char* const*)(texEntry + 0x8);  // src: GUESS (low)
                                            if ((unsigned int)BSFixedString_length(texHandle)) {
                                                TES_CreateTextureImage(g_tes, *texHandle, (void**)&texRef.p, nullptr, 0);
                                                RefObj_140432ca0* newTex = texRef.p;  // src: GUESS (low)
                                                if (newTex) {
                                                    Struct_140432ca0_texOwner* texOwner = attachedCtrl->texOwner;  // src: GUESS (low)
                                                    RefObj_140432ca0* oldTex = (RefObj_140432ca0*)texOwner->tex;  // src: GUESS (low)
                                                    if (oldTex != newTex) {
                                                        _InterlockedIncrement(&newTex->refCount);
                                                        texOwner->tex = newTex;
                                                        if (oldTex) {
                                                            if (_InterlockedExchangeAdd(&oldTex->refCount, -1) == 1) {
                                                                ((NiRefObject*)oldTex)->DeleteThis();
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            RefObj_140432ca0* extraRef = (RefObj_140432ca0*)((Struct_140432ca0_p*)node.p)->skinInstance;  // src: GUESS (low)
                            if (clearFlags) {
                                if (extraRef) {
                                    ((Struct_140432ca0_p*)node.p)->skinInstance = nullptr;
                                    if (_InterlockedExchangeAdd(&extraRef->refCount, -1) == 1) {
                                        ((NiRefObject*)extraRef)->DeleteThis();
                                    }
                                }
                                BSShaderProperty* extraCtrl = (BSShaderProperty*)((Struct_140432ca0_p*)node.p)->shaderProperty;  // src: GUESS (low)
                                if (extraCtrl) {
                                    extraCtrl->SetFlags(1, 0);
                                    extraCtrl->SetFlags(0x11, 0);
                                }
                            } else if (extraRef) {
                                if ((char*)((NiObject*)extraRef)->GetRTTI() == BSDismemberSkinInstance_ms_RTTI) {
                                    *((unsigned char*)&extraRef->unk98) = 0;
                                    unsigned int i = 0;
                                    if (extraRef->unk88 > 0) {
                                        do {
                                            char* flagArr = extraRef->unk90;  // src: GUESS (low)
                                            flagArr[i * 4] = 1;
                                            *((unsigned char*)&extraRef->unk98) = 1;
                                            ++i;
                                        } while (i < extraRef->unk88);
                                    }
                                }
                            }
                            parent->AttachChild((NiAVObject*)node.p, true);
                            loaded.reset();
                            texRef.reset();
                            node.reset();
                        }
                    }
                }
            }
        }
    }
}

// sub_1404337a0  name: BSFaceGenManager::SetHeadPartNormalMap  // src: LE_MAP (?SetHeadPartNormalMap@BSFaceGenManager@@QAEXPAVBGSTextureSet@@PAVBSLightingShaderProperty@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.8, gap 5.5)
// sub_1404337a0: refresh the cached refcounted handle at a3+0x78 from a2's lookup, with flag-driven follow-up calls.
long long BSFaceGenManager::SetHeadPartNormalMap(BGSTextureSet* key /* src: GUESS (low) */, BSShaderProperty* self /* src: GUESS (high) */) {
    SKD_FN(1404337a0);
    RefHold h;
    long long result = (long long)key->GetTESTexture(1);
    if (result) {
        void** slot = (void**)&((BSShaderMaterial*)result)->_refCount;  // src: GUESS (medium) handle slot at +8
        if ((unsigned int)((long long (*)(void* self))BSFixedString_length)((void*)&((BSShaderMaterial*)result)->_refCount)) {
            ((void (*)(TES* a, void* b, void* pp, void* c, unsigned char flag))TES_CreateTextureImage)(g_tes, *slot, &h.p, (void*)1, 1);  // ResolveAndReplaceRefSlot
            if (h.p) {
                BSShaderMaterial* material = self->material;  // src: GUESS (medium) material owning the cached handle
                void* oldHandle = ((BSLightingShaderMaterialBase*)material)->normalTexture;  // src: GUESS (medium) previous cached handle
                if (oldHandle != h.p) {
                    _InterlockedIncrement((volatile long*)((Struct_1404337a0_p*)h.p)->refCount);
                    ((Struct_1404337a0_material*)material)->normalTexture = h.p;
                    if (oldHandle) rel_ref(oldHandle);
                }
                result = *(unsigned int*)(&self->flags);
                if (result & 0x1000) {
                    long long flagHandle = (long long)key->GetTESTexture(7);  // src: GUESS (low) second lookup
                    if (flagHandle && (unsigned int)((long long (*)(void* self))BSFixedString_length)((void*)(flagHandle + 8))) {
                        result = self->SetFlags(0, true);  // BSShaderProperty::SetFlags
                    } else {
                        result = self->SetFlags(0, false);  // BSShaderProperty::SetFlags
                    }
                }
            } else {
                BSShaderMaterial* material = self->material;  // src: GUESS (medium) material owning the cached handle
                result = (long long)material;
                if (!((Struct_1404337a0_material*)material)->normalTexture)
                    result = sub_140434d90(self, g_pNiSourceTexture_12);
            }
        }
    }
    return result;
}

// sub_140433ab0  name: BSFaceGenManager::QueueHeadParts  // src: LE_MAP (?QueueHeadParts@BSFaceGenManager@@QAEXPAVTESNPC@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lets the loading thread read all that the head of somebody is made of: models, textures and the shapes of the face.
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140433ab0: queues model, texture, and facegen TRI resource handles for head parts
void BSFaceGenManager::QueueHeadParts(TESNPC* npc, unsigned int priority, QueuedHead* parent) {
    SKD_FN(140433ab0);
    using namespace queue_head_parts;
    ModuleTlsBlock& thread = *((ModuleTlsBlock**)__readgsqword(0x58))[_tls_index];
    const TagScope_140433ab0 tag(thread, 0x51);
    AutoQueued<ModelHandles> models(parent, priority);
    AutoQueued<TextureHandles> textures(parent, priority);
    AutoQueued<TriHandles> morphs(parent, priority);
    const unsigned int readLevel = thread.textureReadLevel;
    // Most heads are finished files. The player's changes, so it is put together from its parts.
    const unsigned int kPlayerBaseID = 7;
    const bool needsModels = !bUseFaceGenPreprocessedHeads_General || npc->formID == kPlayerBaseID;

    const HeadRelatedData* const headData = (const HeadRelatedData*)npc->headRelatedData;
    if (headData && headData->faceDetails) BGSTextureSet_QueueTextureSet(headData->faceDetails, priority, (QueuedFile*)parent, true);

    HeadParts parts(npc);
    for (unsigned int i = 0; i < parts.size; ++i) {
        HeadPart* const part = parts.data[i];
        if (!part || !HasText(part->modelPath)) continue;
        TESModel_QueueTextures(part->model, (char*)&textures, readLevel);  // QueueTextures
        if (needsModels) TESModelDB_TESQueuedHandles_AddRequest(models.Get(), part->model, HeadModelArgs);  // AddRequest
        TriArguments arguments = {};
        BSFaceGenDB_TRI_QueuedHandles_AddRequest(morphs.Get(), part->defaultMorph, &arguments);
        char tintPath[0x108];
        if (npc->GetTintTextureFileName(tintPath, 0x104)) AddTexture(thread, textures, tintPath);
        if (part->textureSet) AddTextureSet(thread, textures, part->textureSet);
    }
}

// sub_1404329a0  name: BSFaceGenManager::ApplyCharGenMorphToHead  // src: GUESS (confidence: high) (packs head node, morph name and amount and runs it over the head parts; RaceSexMenu sliders call it)
long long BSFaceGenManager::ApplyCharGenMorphToHead_329a0(BSFaceGenNiNode* ownerRef /* src: GUESS (low) */, TESNPC* target /* src: GUESS (medium) */, void* extra__p, float scale /* src: GUESS (low) */) {
    SKD_FN(1404329a0);
    Struct_140376100* ctx /* src: GUESS (low) */ = (Struct_140376100*)this;
    Opaque_1404329a0_extra* extra /* src: GUESS (low) */ = (Opaque_1404329a0_extra*)extra__p;
    Frame frame;  // src: GUESS (high) -- packs args for the callee
    frame.owner = ownerRef;
    frame.scale = scale;
    frame.target = target;
    frame.extra = extra;
    return target->UpdateHeadParts((NiAVObject*)&frame);
}
