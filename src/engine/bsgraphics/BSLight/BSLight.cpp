// BSLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLight.h
#include "types/NiObject.h"
#include "types/_nested.h"
#include "types/NiCamera.h"
#include "types/NiRefObject.h"
#include "types/Struct_1402d77d0.h"
#include "types/BSLightLinkNode.h"
#include "types/NiLight.h"
#include "types/NiAVObject.h"
#include "types/BSCullingProcess.h"
#include "types/BSLight.h"
#include <intrin.h>
#include "types/NiCullingProcess.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSParabolicCullingProcess.h"
#include "types/BSGeometry.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSPortalGraph.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1415787b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_141576870_valueSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141576870_valueSlot {
    unsigned char _pad_0[0x128];
    long long shaderProperty;                   // 128  src: GUESS (medium)
};
}

namespace {
// Struct_141576110_payload: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141576110_payload {
    unsigned char _pad_0[0x128];
    unsigned char lights[0x10];         // 128  src: GUESS (medium)
    unsigned char lightCount[0x8];          // 138  src: GUESS (medium)
};
}

namespace {
// Struct_141576870_x128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141576870_x128 {
    unsigned char _pad_0[0x70];
    long long lightData;                    // 70  src: GUESS (medium)
};
}

namespace {
// Struct_141575d20_flagBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141575d20_flagBlock {
    unsigned char _pad_0[0x20];
    signed char isDirty;                  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141575d20_flagBlock) == 0x21, "Struct_141575d20_flagBlock layout");
}

namespace {
// Struct_141575af0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141575af0_self {
    unsigned char _pad_0[0x18];
    void* head;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141575af0_self) == 0x20, "Struct_141575af0_self layout");
}

namespace {
// Struct_141576390_geometry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141576390_geometry {
    unsigned char _pad_0[0xF4];
    unsigned int flags;                 // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_141576390_geometry) == 0xF8, "Struct_141576390_geometry layout");
}

namespace {
// Struct_141576490_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141576490_node {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0x10];          // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int objectFlags;                 // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_141576490_node) == 0xF8, "Struct_141576490_node layout");
}
struct ShadowSceneNode;

namespace { struct Struct_141575af0_ownerObj; struct Struct_141576ad0_ambientRtti; struct Struct_141576ad0_rtti; }

// Opaque_141576110_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141576110_payload;

namespace {
// Struct_141575af0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141575af0_owner {
    unsigned char _pad_0[0x128];
    Struct_141575af0_ownerObj* ownerObj;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_141575af0_owner) == 0x130, "Struct_141575af0_owner layout");
}

namespace {
// Struct_141575af0_ownerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141575af0_ownerObj {
    unsigned char _pad_0[0x70];
    void* notifyTarget;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_141575af0_ownerObj) == 0x78, "Struct_141575af0_ownerObj layout");
}

namespace {
// Struct_141575d20_linkedObj_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141575d20_linkedObj::unk128; class not known)
struct Struct_141575d20_linkedObj_unk128 {
    unsigned char _pad_0[0x70];
    char* unk70;                        // 70
};
static_assert(sizeof(Struct_141575d20_linkedObj_unk128) == 0x78, "Struct_141575d20_linkedObj_unk128 layout");
}

namespace {
// Struct_141575d20_linkedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141575d20_linkedObj {
    unsigned char _pad_0[0x128];
    Struct_141575d20_linkedObj_unk128* unk128; // 128
};
static_assert(sizeof(Struct_141575d20_linkedObj) == 0x130, "Struct_141575d20_linkedObj layout");
}

namespace {
// Struct_141576390_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141576390_parent {
    unsigned char _pad_0[0xF0];
    int unkF0;                          // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_141576390_parent) == 0xF8, "Struct_141576390_parent layout");
}

namespace {
// Struct_141576ad0_ambientRtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141576ad0_ambientRtti {
    unsigned char _pad_0[0x8];
    Struct_141576ad0_ambientRtti* next; // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141576ad0_ambientRtti) == 0x10, "Struct_141576ad0_ambientRtti layout");
}

namespace {
// Struct_141576ad0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141576ad0_rtti {
    unsigned char _pad_0[0x8];
    Struct_141576ad0_rtti* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141576ad0_rtti) == 0x10, "Struct_141576ad0_rtti layout");
}

namespace {
// Struct_141576490_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141576490_root {
    unsigned char _pad_0[0x118];
    long long children;                   // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;              // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141576490_root) == 0x128, "Struct_141576490_root layout");
}
extern "C" char DAT_141b4ca30[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSShaderPropertyLightData_RemoveLight(void* self, BSLight* arg);  // 141569260
extern "C" void NiTListBase_RemoveAll(void* p);  // 141578890
extern "C" void BSLight_dtor_787b0(void* p);  // 1415787b0
#define CALL1(x) try { x; } catch (...) { throw; }
#define DROP_ARRAY(OFF) do {     char* m = self + (OFF);     if (*(void**)m) {         CALL1(BSTArrayHeapAllocator_Deallocate(m));         ((clib::BSTArray<void>*)m)->size = 0;     } } while (0)
#define DESTROY_ARRAY(OFF) do {     char* m = self + (OFF);     if (*(void**)m) {         CALL1(BSTArrayHeapAllocator_Deallocate(m));         ((clib::BSTArray<void>*)m)->size = 0;     } else {         CALL1(BSTArrayBase_dtor_e0ca0(&((clib::BSTArray<void>*)m)->size));     }     CALL1(BSTArrayHeapAllocator_dtor(m)); } while (0)
extern "C" float DAT_1433d3d34;
extern "C" float DAT_1433d3d38;
struct LNode { LNode* next; void* pad; char* obj; };
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, int);  // 140ce0980
namespace {
// remove the first occurrence of `target` from the pointer array {data at dataOffset, count at countOffset} of `base`
static __forceinline void Erase(char* countOffset /* src: GUESS (high) */, char* dataOffset /* src: GUESS (high) */, long long target /* src: GUESS (high) */) {
  unsigned count = *(unsigned*)(countOffset);  // src: GUESS (medium) element count
  unsigned long long foundIdx = 0xffffffff;  // src: GUESS (medium) index of match, -1 if none
  unsigned long long scan = 0;  // src: GUESS (medium) loop cursor
  if (count != 0) {
    do {
      unsigned long long candidate = scan;  // src: GUESS (low) current index under test
      if ((int)foundIdx != -1) goto erase;
      unsigned nextScan = (int)candidate + 1;  // src: GUESS (low) next loop cursor
      if (((long long*)(*(long long*)(dataOffset)))[candidate] != target) candidate = 0xffffffff;
      foundIdx = candidate;
      scan = nextScan;
    } while ((unsigned)scan < count);
    if ((int)foundIdx != -1) {
    erase:
      unsigned tailShift = count - (int)foundIdx != 1;  // src: GUESS (low) tail-move flag
      BSTArrayBase_MoveItems(countOffset, *(void**)(dataOffset), foundIdx, count - tailShift, tailShift, 8);
      *(int*)(countOffset) = *(int*)(countOffset) + -1;
    }
  }
}
}
typedef char (*VFc)(void*);
typedef long long (*VFq)(void*);
extern "C" void BSLight_ParseObjectAddRadius(BSLight*, long long, BSParabolicCullingProcess*, char);  // 1415776b0
extern "C" void BSLight_AddGeometry(BSLight* self, BSGeometry* geom);  // 1415765d0
typedef char (*VFe0)(void*, void*);
extern "C" void BSLight_AddObjectCullVis(BSLight*, long long* node /* src: GUESS (low) */, long long* visitor /* src: GUESS (low) */, char recurse /* src: GUESS (low) */);  // 141576490
extern "C" char DAT_14331d838[];
extern "C" int DAT_1433d3db0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_14331c458[3];
extern "C" char DAT_14331d7f0[];
extern "C" char DAT_14331da58[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_141576830_childResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141576830_childResult;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" void* DAT_143698bf0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* NiObjectNET_SetName(void*, void*);  // 140eeac80
// 140eeac80
namespace {
struct Str {
    char b[8];
    ~Str() { BSFixedString_Release(this); }
};
}
namespace {
// Struct_141576a90_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141576a90_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141576a90_vtbl) == 0x10, "Struct_141576a90_vtbl layout");
}
namespace {
struct RefObj {
    Struct_141576a90_vtbl* vtbl;
    volatile long refCount;
};
}
namespace {
// Struct_1415772e0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415772e0_sub {
    unsigned char _pad_0[0x128];
    unsigned char lights[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415772e0_sub) == 0x130, "Struct_1415772e0_sub layout");
}
namespace {
// Struct_1415772e0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415772e0_elem {
    unsigned char _pad_0[0x128];
    Struct_1415772e0_sub* unk128;                       // 128
};
static_assert(sizeof(Struct_1415772e0_elem) == 0x130, "Struct_1415772e0_elem layout");
}
// Opaque_1415772e0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415772e0_base;
extern "C" void BSTArray_RemoveRange_69b30(void* arr, int start, int count);  // 141569b30
// 141569b30
namespace {

struct PtrArr {
    void** data;
    uint64_t pad;
    uint32_t size;
};

__forceinline uint32_t FindPtr(PtrArr* a, void* const* pv) {
    uint32_t i = 0;
    uint32_t n = a->size;
    uint32_t idx = 0xFFFFFFFFu;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (a->data[i] != *pv)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}

}
namespace {
// Struct_141578590_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141578590_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141578590_unk00) == 0x40, "Struct_141578590_unk00 layout");
}
// Opaque_141578590_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141578590_child;
namespace {
// Struct_141578590_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSLight at the same offsets
struct Struct_141578590_list {
    unsigned char _pad_0[0x18];
    void* geomList;                        // 18
    void* wrapper;                        // 20  src: GUESS (low)
    int geomCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141578590_list) == 0x30, "Struct_141578590_list layout");
}
namespace {
// Struct_141578590_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141578590_node {
    Struct_141578590_unk00* vtbl;                        // 00  src: GUESS (medium)
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10C];
    void* children;                       // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;              // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141578590_node) == 0x128, "Struct_141578590_node layout");
}
namespace {
// Struct_141578590_wrapper: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141578590_wrapper {
    void* next;                        // 00  src: GUESS (medium)
    void* wrapper;                        // 08  src: GUESS (medium)
    void* geometry;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141578590_wrapper) == 0x18, "Struct_141578590_wrapper layout");
}
extern "C" void* BSLight_UpdateGeometryForShadowLight_Recurse(Struct_141578590_list* list, Struct_141578590_node* node);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Node {
    Node* next;
    Node* prev;
};
}
// 140ce0f30
namespace {
struct MemGuard {
    void* self;
    explicit MemGuard(void* p) : self(p) {}
    ~MemGuard() { BSTArrayBase_dtor_e0ca0((char*)self + 0x10); }
};
}
namespace {
// Struct_1415787b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415787b0_holder {
    unsigned char _pad_0[0x10];
    void* refCounted;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1415787b0_holder) == 0x18, "Struct_1415787b0_holder layout");
}

// sub_141575af0  name: BSLight::~BSLight  // src: EXE (stores the vtables BSLight -> NiRefObject into its object in this order (RTTI))
// sub_141575af0: BSLight destructor body: resets the vtable, notifies the owners on the list at +0x18,
// drops the refcounted references and tears down the three array members, then installs the base vtable.
void BSLight::Destruct() {
    SKD_FN(141575af0);
    char* self /* src: GUESS (high) */ = (char*)this;
    BSLight* const self_ = (BSLight*)self;  // src: GUESS (medium) typed view of self
    *(void**)self = BSLight_vftable;  // vtable reset to the BSLight base before teardown
    void** listNode = (void**)((Struct_141575af0_self*)self)->head;  // src: GUESS (medium) owner list head at +0x18
    while (listNode) {
        void** entryPtr = listNode + 2;  // src: GUESS (medium) pointer slot inside list node
        listNode = (void**)*listNode;
        Struct_141575af0_owner* owner = (Struct_141575af0_owner*)*(char**)entryPtr;  // src: GUESS (medium) owner referenced by node
        if (owner) {
            Struct_141575af0_ownerObj* ownerObj = owner->ownerObj;  // src: GUESS (low) owner's sub-object
            char* notifyTarget = (char*)ownerObj->notifyTarget;  // src: GUESS (low) notify target
            if (notifyTarget)
                CALL1(BSShaderPropertyLightData_RemoveLight(notifyTarget, self_));
        }
    }
    CALL1(NiTListBase_RemoveAll(&((BSLight*)self)->geomList));
    NiLight* refA = self_->light;  // src: GUESS (low) refcounted member
    if (refA) {
        self_->light = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)refA + 2, -1) == 1)
            CALL1(refA->DeleteThis());
    }
    self_->frustrumCull = 0;
    self_->geomListFence = 0;
    NiAVObject* refB = self_->objectNode;  // src: GUESS (low) refcounted member
    if (refB) {
        self_->objectNode = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)refB + 2, -1) == 1)
            CALL1(refB->DeleteThis());
    }
    DROP_ARRAY(0xD8);
    DROP_ARRAY(0xF0);
    DROP_ARRAY(0x108);
    BSCullingProcess* subObj = self_->cullingProcess;  // src: GUESS (low) sub-object with virtual teardown
    if (subObj)
        CALL1(((void (*)(void*, int))(*(const BSCullingProcess_vtbl**)(subObj))->__vecDelDtor)((void*)subObj, 1));
    do {     volatile long* v = (volatile long*)((BSLight*)self)->objectNode;     if (v && _InterlockedExchangeAdd(v + 2, -1) == 1)         CALL1(((NiRefObject*)v)->DeleteThis()); } while (0);
    DESTROY_ARRAY(0x108);
    DESTROY_ARRAY(0xF0);
    DESTROY_ARRAY(0xD8);
    do {     volatile long* v = (volatile long*)((BSLight*)self)->light;     if (v && _InterlockedExchangeAdd(v + 2, -1) == 1)         CALL1(((NiRefObject*)v)->DeleteThis()); } while (0);
    CALL1(BSLight_dtor_787b0(&((BSLight*)self)->geomList));
    *(void**)self = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}

// sub_141575d20  name: BSLight::TestFrustumCull  // src: LE_MAP (?TestFrustumCull@BSLight@@QAEXAAVNiCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141575d20 -- light/volume influence update: test sphere (center a2->+0x18 obj pos, radius) against up to 6 planes, compute a falloff factor, and on a state change mark every linked object's flag byte.
unsigned short BSLight::TestFrustumCull(NiCullingProcess* vol /* src: GUESS (medium) */) {
    SKD_FN(141575d20);
  // light transform floats: centre at +0xA0.., radius at +0x128
  NiLight* lightData = this->light;                     // src: GUESS (medium)
  unsigned short state = 0;                                   // src: GUESS (high) 0xff = culled
  float centerX = lightData->world.translate.x;                            // src: GUESS (medium)
  float centerY = lightData->world.translate.y;                            // src: GUESS (medium)
  float centerZ = lightData->world.translate.z;                            // src: GUESS (medium)
  float radius = lightData->radius.x;                             // src: GUESS (medium)
  float* plane = &vol->planes.cullingPlanes[0].normal.z;                 // src: GUESS (medium)
  unsigned int planeIndex = 0;                                // src: GUESS (medium)
  do {
    if (state == 0xff) break;
    int activeMask = vol->planes.activePlanes;        // src: GUESS (medium)
    if (((activeMask >> planeIndex) & 1) &&
        ((centerY * plane[-1] + centerX * plane[-2]) + centerZ * plane[0]) - plane[1] <= -radius)
      state = 0xff;
    ++planeIndex;
    plane += 4;
  } while (planeIndex < 6);
  float prevDimmer = this->lodDimmer;                         // src: GUESS (medium)
  float falloff = prevDimmer;                                 // src: GUESS (medium)
  if (state != 0xff) {
    NiCamera* cam = vol->camera;                         // src: GUESS (medium)
    float dy = centerY - cam->world.translate.y, dx = centerX - cam->world.translate.x, dz = centerZ - cam->world.translate.z;
    float distSq = ((dy * dy) + (dx * dx) + (dz * dz)) - radius * radius; // src: GUESS (medium)
    if (!*(char*)&this->lodFade || distSq < BSShaderManager_fLightLODStartFadeSquared || BSShaderManager_fLightLODEndSquared == 0.0f) {
      falloff = 1.0f;
    } else if (distSq <= BSShaderManager_fLightLODEndSquared) {
      falloff = 1.0f - (distSq - BSShaderManager_fLightLODStartFadeSquared) / (BSShaderManager_fLightLODEndSquared - BSShaderManager_fLightLODStartFadeSquared);
    } else {
      falloff = 0.0f;
      state = 0xff;
    }
  }
  bool stateChanged;                                          // src: GUESS (medium)
  if ((int)this->frustrumCull == 0xff) {
    stateChanged = (state == 0xff) ? !((prevDimmer != 0.0f || falloff <= 0.0f) && (prevDimmer <= 0.0f || falloff != 0.0f)) : true;
  } else {
    stateChanged = (state != 0xff) ? !((prevDimmer != 0.0f || falloff <= 0.0f) && (prevDimmer <= 0.0f || falloff != 0.0f)) : true;
  }
  if (stateChanged) {
    // mark every linked object's flag byte
    LNode* node = (LNode*)this->geomList.unk00;             // src: GUESS (medium)
    while (node) {
      Struct_141575d20_linkedObj* linkedObj = (Struct_141575d20_linkedObj*)node->obj;                            // src: GUESS (medium)
      node = node->next;
      if (linkedObj) {
        Struct_141575d20_flagBlock* flagBlock = (Struct_141575d20_flagBlock*)linkedObj->unk128->unk70; // src: GUESS (low)
        if (flagBlock) flagBlock->isDirty = 1;
      }
    }
  }
  this->frustrumCull = state;
  this->lodDimmer = falloff;
  return state;  // src: GUESS (low)
}

// sub_141576110  name: BSLight::RemoveLightFromRoomAndPortals  // src: LE_MAP (?RemoveLightFromRoomAndPortals@BSLight@@QAEXPAVBSPortalGraphEntry@@PAVBSMultiBoundRoom@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141576110 -- unlink `other` and `self` from each other's pointer lists (remove-by-value from the BSTArrays at
// other+0x180 and self+0xd8), then walk other's linked child list (+0x138) and, for every child that sub_140fd9900(portalEntry, child
// payload) does not accept, remove self from its payload's list (+0x128) and the child from self's list (+0xf0).
void BSLight::RemoveLightFromRoomAndPortals(BSPortalGraphEntry* portalEntry /* src: GUESS (low) */, BSMultiBoundRoom* other /* src: GUESS (medium) */) {
    SKD_FN(141576110);
  Erase((char*)&other->lights.size, (char*)&other->lights.data, (long long)this);
  Erase((char*)&this->rooms.size, (char*)&this->rooms.data, (long long)other);
  BSLightLinkNode* node = (BSLightLinkNode*)*(long long**)&other->portalList.head;  // src: GUESS (medium) child-list cursor
  for (;;) {
    Struct_1402d77d0* child;  // src: GUESS (medium) child payload pointer
    do {
      if (node == 0) return;
      child = (Struct_1402d77d0*)node->target;
      node = node->next;
    } while (child == 0 || portalEntry->GetVisibilityFromMap((NiNode*)child->unk128) != 0);
    Opaque_141576110_payload* payload = (Opaque_141576110_payload*)child->unk128;  // src: GUESS (low) list owner, holds BSLight* entries
    Erase((char*)&((Struct_141576110_payload*)payload)->lightCount[0], (char*)&((Struct_141576110_payload*)payload)->lights[0], (long long)this);
    if (this->portals.size == 0) continue;
    Erase((char*)&this->portals.size, (char*)&this->portals.data, (long long)child);
  }
}

// sub_141576390  name: BSLight::AddObject  // src: LE_MAP (?AddObject@BSLight@@QAEXPAVNiAVObject@@PAVBSCullingProcess@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSLight::AddObject(long long* geometry /* src: GUESS (low) */, BSParabolicCullingProcess* culling /* src: GUESS (medium) */, char forceAccum /* src: GUESS (low) */) {
    SKD_FN(141576390);
  if (this->IsShadowLight() == 0) {
    Struct_141576390_parent* parent = 0;  // src: GUESS (low)
    if (geometry != 0) parent = (Struct_141576390_parent*)(long long)((NiObject*)geometry)->AsNode();  // class: GUESS (confidence: low) (read, not recorded)
    if (forceAccum == 0 || ((((Struct_141576390_geometry*)geometry)->flags >> 0x1a) & 1) != 0 || this->objectNode != 0 ||
        ((((Struct_141576390_geometry*)geometry)->flags >> 0xb) & 1) != 0) {
      if (parent == 0 || (*((char*)&((NiAVObject*)geometry)->flags) & 1) != 0 || parent->unkF0 == 0) {
        if (geometry != 0) {
          long long tri = (long long)((NiObject*)geometry)->AsGeometry();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
          if (tri != 0 &&
              (forceAccum == 0 || ((((Struct_141576390_geometry*)geometry)->flags >> 0x1a) & 1) != 0 || this->objectNode != 0 ||
               ((((Struct_141576390_geometry*)geometry)->flags >> 0xb) & 1) != 0))
            BSLight_AddGeometry(this, (BSGeometry*)geometry);
        }
      } else {
        BSLight_ParseObjectAddRadius(this, (long long)parent, culling, forceAccum);
      }
    }
  }
}

// sub_141576490  name: BSLight::AddObjectCullVis  // src: LE_MAP (?AddObjectCullVis@BSLight@@QAEXPAVNiAVObject@@PAVBSCullingProcess@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSLight::AddObjectCullVis(long long* node /* src: GUESS (low) */, long long* visitor /* src: GUESS (low) */, char recurse /* src: GUESS (low) */) {
    SKD_FN(141576490);
  if ((recurse == 0 || ((((Struct_141576490_node*)node)->objectFlags >> 0x1a) & 1) != 0 || this->objectNode != nullptr ||
       ((((Struct_141576490_node*)node)->objectFlags >> 0xb) & 1) != 0) && node != 0) {
    Struct_141576490_root* root = (Struct_141576490_root*)((VFq)((long long*)*node)[3])(node); // src: GUESS (medium)
    if (root != 0) {
      if (((VFe0)((long long*)*visitor)[0x1c])(visitor, ((Struct_141576490_node*)node)->worldBound) != 0) {
        long long offset = 0; // src: GUESS (medium)
        if (root->childCount != 0) {
          unsigned long long remaining = root->childCount; // src: GUESS (medium)
          do {
            s64* child = *(long long**)(offset + root->children); // src: GUESS (medium)
            if (child != 0) {
              BSGeometry* attached = (BSGeometry*)(((VFq)((long long*)(*child))[7])(child)); // src: GUESS (low)
              if (attached == nullptr) {
                BSLight_AddObjectCullVis(this, child, visitor, recurse);  // src: GUESS (low)
              } else {
                if (((VFe0)((long long*)*visitor)[0x1c])(visitor, ((Struct_141576490_node*)node)->worldBound) != 0) BSLight_AddGeometry(this, attached);  // src: GUESS (low)
              }
            }
            offset += 8;
            remaining -= 1;
          } while (remaining != 0);
        }
      }
    }
  }
}

// sub_141576870  name: BSLight::RemoveAllGeometry  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSLight::RemoveAllGeometry: takes the light out of the light list of each geometry in its list and empties the list; called when a light moves or goes away)
void BSLight::RemoveAllGeometry() {
    SKD_FN(141576870);
  long long* entry = (long long*)this->geomList.unk00;  // src: GUESS (medium) list head at +0x18
  while (entry != 0) {
    long long* valueSlot = entry + 2;  // src: GUESS (low) address of the payload qword
    entry = (long long*)*entry;  // advance to next node before processing
    if (*valueSlot != 0) {
      long long handle = ((Struct_141576870_x128*)(((Struct_141576870_valueSlot*)(*valueSlot))->shaderProperty))->lightData;  // src: GUESS (low) handle reached through payload
      if (handle != 0) BSShaderPropertyLightData_RemoveLight((void*)handle, this);
    }
  }
  NiTListBase_RemoveAll(&this->geomList);  // clear the list head after flushing
}

// sub_1415768e0  name: BSLight::BoundWithinLightRadius  // src: LE_MAP (?BoundWithinLightRadius@BSLight@@QAE_NABVNiBound@@PAVNiLight@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415768e0 -- proximity test: distance from the (offset-corrected) object position to point `v` minus t*v.w is below the
// object's radius (+0x128). Objects of the excluded type (DAT_14331d838) always pass.
bool BSLight::BoundWithinLightRadius(float* point /* src: GUESS (medium) */, long long* obj__p /* src: GUESS (medium) */, float t /* src: GUESS (low) */) {
    NiLight* obj = (NiLight*)obj__p;
    SKD_FN(1415768e0);
  if (obj == 0) obj = this->light;
  // Excluded object type always passes the test.
  if (obj->GetRTTI() == (void*)NiDirectionalLight_ms_RTTI) return true;
  float y = obj->world.translate.y - point[1];  // src: GUESS (medium) -- object-minus-point delta, Y
  float x = obj->world.translate.x - point[0];  // src: GUESS (medium) -- object-minus-point delta, X
  float z = obj->world.translate.z - point[2];  // src: GUESS (medium) -- object-minus-point delta, Z
  float* offset; // src: GUESS (medium) -- position correction table
  if (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11) offset = (float*)&g_pMainShadowSceneNode->lightingOffset.x;
  else offset = NiPoint3_ZERO;  // src: GUESS (low)
  y = y + offset[1];
  x = x + offset[0];
  z = z + offset[2];
  float tw = t * point[3];  // src: GUESS (medium) -- scaled w term subtracted from distance
  float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z))); // src: GUESS (medium) -- distance to point
  return !(dist - tw >= obj->radius.x);
}

// sub_141576ad0  name: BSLight::SetLight  // src: COMMONLIB (vtable slot 0x2: virtual bool SetLight(NiLight* a_light))
// Swaps shared-ref at a1+0x48 to a2 (refcounted), updates flags/float at a1+0x14/0x44/0x45/0x50..0x58 from list walks.
char BSLight::SetLight(NiLight* light /* src: GUESS (high) */) {
    SKD_FN(141576ad0);
  NiLight* oldLight = this->light;  // src: GUESS (medium) previously held light
  if (oldLight != light) {
    if (light)
      _InterlockedIncrement((volatile long*)&light->_refCount);
    this->light = light;
    // Drop the reference on the old light; destroy it when the count hits zero.
    if (oldLight && _InterlockedExchangeAdd((volatile long*)&oldLight->_refCount, -1) == 1)
      oldLight->DeleteThis();
  }
  char result;  // src: GUESS (medium) point-light flag, 1 if RTTI chain contains the point-light type
  Struct_141576ad0_rtti* rtti;   // src: GUESS (medium) walks light's RTTI parent chain
  if (light && (rtti = (Struct_141576ad0_rtti*)light->GetRTTI()) != 0) {
    while (rtti != (void*)NiPointLight_ms_RTTI) {
      rtti = rtti->next;
      if (!rtti)
        goto L11;
    }
    result = 1;
  } else {
  L11:
    result = 0;
  }
  *(char*)&this->pointLight = result;
  if (result) {
    if (*(char*)&this->dynamic) {
      // Copy the light's world translation (offset 0xA0 inside NiTransform).
      this->worldTranslate.x = light->world.translate.x;
      this->worldTranslate.y = light->world.translate.y;
      this->worldTranslate.z = light->world.translate.z;
      result = *(char*)&this->pointLight;
    }
  }
  if (!result)
    *(unsigned*)&this->lodDimmer = 0x3f800000u;  // float bits for 1.0f
  if (light) {
    Struct_141576ad0_ambientRtti* ambientRtti = (Struct_141576ad0_ambientRtti*)light->GetRTTI();  // src: GUESS (medium) RTTI of light for ambient check
    if (ambientRtti) {
      while (ambientRtti != (void*)NiAmbientLight_ms_RTTI) {
        ambientRtti = ambientRtti->next;
        if (!ambientRtti)
          goto L23;
      }
      *(char*)&this->ambientLight = 1;
      return 1;
    } else {
    L23:
      *(char*)&this->ambientLight = 0;
      return 0;
    }
  } else {
    *(char*)&this->ambientLight = 0;
  }
  return result;
}

// sub_141578840  name: BSLight::~BSLight  // src: COMMONLIB (vtable slot 0x0: ~BSLight() override)
// sub_141578840: calls sub_141575af0(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x140); returns a1.
BSLight* BSLight::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141578840);
  this->Destruct();
  if ((deleteFlags & 1) != 0)
    operator_delete_sized(this, 0x140u);
  return this;
}

// sub_141576830  name: BSLight::RemoveObject  // src: LE_MAP (?RemoveObject@BSLight@@QAEXPAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 2.4 above the next one)
// sub_141576830: if a2, r = a2->vt[3](a2); if r, sub_141577940(a1, r)
void BSLight::RemoveObject(void* child /* src: GUESS (low) */) {
    SKD_FN(141576830);
  if (child) {
    Opaque_141576830_childResult* childResult = (Opaque_141576830_childResult*)(*(void* (**)(void*))(*(char**)child + 0x18))(child);  // src: GUESS (medium) virtual getter result
    if (childResult)
      this->CollectLitGeometry(childResult);
  }
}

// sub_1415769d0  name: BSLight::InitSDM  // src: LE_MAP (?InitSDM@BSLight@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BSLight::InitSDM() {
    SKD_FN(1415769d0);
    Str s;  // src: GUESS (low) (scratch string object for the "fence" literal)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSTriShape* newObj = (BSTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, 0);  // src: GUESS (medium) (allocated 0x160-byte object)
    if (newObj)
        newObj = newObj->Construct_140ef2250();
    BSTriShape* cached = (BSTriShape*)BSLight_spGeomListFenceObject;  // src: GUESS (medium) (currently cached refcounted object)
    if (((void*)cached) != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        BSLight_spGeomListFenceObject = newObj;
        // Release the previous cached object; free it when the refcount drops to zero.
        if (cached && _InterlockedExchangeAdd((volatile long*)(&cached->_refCount), -1) == 1)
            cached->DeleteThis();
    }
    char** fenceStr = (char**)BSFixedString_ctor_b0f90(&s, "fence");  // src: GUESS (high) (string literal "fence")
    NiObjectNET_SetName(BSLight_spGeomListFenceObject, fenceStr);
}

// sub_141576a90  name: BSLight::KillSDM  // src: FO4_PDB (order: between 141575930 and 141576ad0; position, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 46)
// Clears global ref-counted pointer DAT_143698bf0 and releases its reference.
// static
void BSLight::KillSDM() {
    SKD_FN(141576a90);
    RefObj* p = (*(RefObj**)&BSLight_spGeomListFenceObject);
    if (p) {
        (*(RefObj**)&BSLight_spGeomListFenceObject) = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

// sub_1415772e0  name: BSLight::RemoveFromPortalGraph  // src: FO4_PDB (?RemoveFromPortalGraph@BSLight@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.0, gap 8.0)
// sub_1415772e0: removes self from peer node pointer arrays at +0xD8 (+0x180) and +0xF0 (+0x128->+0x128)
void BSLight::RemoveFromPortalGraph() {
    SKD_FN(1415772e0);
    BSPortalGraph* graph = this->portalGraph;  // src: GUESS (confidence: medium)
    if (!graph || graph->rooms.size <= 0)
        return;

    BSLight* key = this;  // src: GUESS (confidence: low) (read off the code: key -> BSLight)

    for (uint32_t i = 0; i < this->rooms.size; ++i) {
        char* elem = ((char*)this->rooms.items[i]);
        if (elem) {
            PtrArr* arr = (PtrArr*)(elem + 0x180);
            if (arr->size != 0) {
                _ReadWriteBarrier();
                uint32_t idx = FindPtr(arr, (void* const*)&key);
                if (idx != 0xFFFFFFFFu) {
                    BSTArray_RemoveRange_69b30(arr, idx, 1);
                }
            }
        }
    }

    for (uint32_t j = 0; j < this->portals.size; ++j) {
        Struct_1415772e0_elem* elem = ((Struct_1415772e0_elem*)this->portals.items[j]);
        if (elem) {
            Struct_1415772e0_sub* sub = elem->unk128;
            if (sub) {
                PtrArr* arr = (PtrArr*)&sub->lights;
                if (arr->size != 0) {
                    _ReadWriteBarrier();
                    uint32_t n = arr->size;
                    uint32_t idx = 0xFFFFFFFFu;
                    uint32_t k = 0;
                    if (n) {
                        do {
                            if (idx != 0xFFFFFFFFu)
                                break;
                            idx = k;
                            if (arr->data[k] != key)
                                idx = 0xFFFFFFFFu;
                            ++k;
                        } while (k < n);

                        if (idx != 0xFFFFFFFFu) {
                            Opaque_1415772e0_base* base = (Opaque_1415772e0_base*)arr->data;
                            if (n == 1) {
                                if (base)
                                    arr->size = 0;
                            } else {
                                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&arr->size, base, idx, idx + 1, n - idx - 1, 8);
                                arr->size -= 1;
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_141578590  name: BSLight::UpdateGeometryForShadowLight_Recurse  // src: FO4_PDB (?UpdateGeometryForShadowLight_Recurse@BSLight@@IEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 7.7)
void* BSLight::UpdateGeometryForShadowLight_Recurse(void* node__p) {
    SKD_FN(141578590);
    Struct_141578590_list* list /* src: GUESS (medium) */ = (Struct_141578590_list*)this;
    Struct_141578590_node* node /* src: GUESS (medium) */ = (Struct_141578590_node*)node__p;
  void* result;  // src: GUESS (low)
  if ((*(void* (**)(void*))(node->vtbl)->unk38)(node)) {
    // Take a reference on the node while it is wrapped.
    _InterlockedIncrement(&node->refCount);
    // One-time init of the memory manager singleton.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_141578590_wrapper* wrapper = (Struct_141578590_wrapper*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    if (wrapper) {
      wrapper->next = 0;
      wrapper->wrapper = 0;
      wrapper->geometry = 0;
    } else {
      wrapper = 0;
    }
    NiRefObject* oldNode = (NiRefObject*)wrapper->geometry;  // src: GUESS (medium)
    if (((char*)oldNode) != (char*)node) {
      _InterlockedIncrement(&node->refCount);
      wrapper->geometry = node;
      if (oldNode) {
        // Drop the reference held on the previous node; destroy it on last release.
        if (_InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
          oldNode->DeleteThis();
      }
    }
    wrapper->next = 0;
    wrapper->wrapper = list->wrapper;
    result = list->wrapper;
    if (result)
      *(void**)result = wrapper;
    else
      list->geomList = wrapper;
    list->wrapper = wrapper;
    ++list->geomCount;
    // Release the temporary reference taken above; destroy the node on last release.
    if (_InterlockedExchangeAdd(&node->refCount, -1) == 1)
      result = ((void * (*)(void *))(*(const NiRefObject_vtbl**)node)->DeleteThis)(node);
  } else {
    result = (*(void* (**)(void*))(node->vtbl)->unk18)(node);
    if (result) {
      unsigned long long childCount = node->childCount;  // src: GUESS (medium)
      if (node->childCount) {
        u64 childIndex = 0;  // src: GUESS (medium)
        do {
          void** children = (void**)node->children;  // src: GUESS (medium)
          Opaque_141578590_child* child = (Opaque_141578590_child*)children[childIndex];  // src: GUESS (medium)
          if (child)
            result = BSLight_UpdateGeometryForShadowLight_Recurse(list, (Struct_141578590_node*)child);
          ++childIndex;
        } while (childIndex < childCount);
      }
    }
  }
  return result;
}

// sub_141577060  name: BSLight::ComputeLuminance  // src: GUESS (confidence: medium) (computes light-to-point distance, subtracts point[3] radius, divides by light field, stores to self->lu)
// sub_141577060: computes normalized distance from camera/viewer to a bounding sphere
float BSLight::ComputeLuminance(const float* point /* src: GUESS (medium) */) {
    SKD_FN(141577060);
    const NiLight* lightObj = this->light;  // src: GUESS (confidence: medium)
    int state = g_BSShaderManager_SetRenderMode_int;
    float x = lightObj->world.translate.x;
    float y = lightObj->world.translate.y;
    float z = lightObj->world.translate.z;
    const float* base;
    if (state == 0x16 || state == 0x11)
        base = (const float*)&g_pMainShadowSceneNode->lightingOffset;
    else
        base = ((float*)NiPoint3_ZERO);
    float dx = (x + base[0]) - point[0];
    float dy = (y + base[1]) - point[1];
    float dz = (z + base[2]) - point[2];
    float distSq = dx * dx + dy * dy + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    float lum = (dist - point[3]) / lightObj->radius.x;
    this->luminance = lum;
    return lum;
}

// sub_141577100  name: BSLight::AddAffectedGeometry  // src: GUESS (confidence: medium) (prepends node at +0x30 to head/tail list at +0x18/+0x20, bumps count at +0x28, called from geometry )
// sub_141577100: prepend node at +0x30 to list at +0x18/+0x20 under TLS alloc tag 0x1F
void BSLight::AddAffectedGeometry() {
    SKD_FN(141577100);
    // Save the TLS alloc tag and switch it to 0x1F for the duration of the list update.
    unsigned* tlsTag = &core1_tlsAllocTag; // src: GUESS (medium)
    unsigned prevTag = *tlsTag; // src: GUESS (high)
    *tlsTag = 0x1F;

    // Node at +0x30 is the element being prepended to the list at +0x18 (head) / +0x20 (tail).
    Node* newNode = (Node*)this->geomList.unk18; // src: GUESS (medium)
    newNode->prev = nullptr;
    newNode->next = (Node*)this->geomList.unk00;
    _ReadWriteBarrier();
    Node* oldHead = (Node*)this->geomList.unk00; // src: GUESS (high)
    if (oldHead) {
        oldHead->prev = newNode;
        ++this->geomList.unk10; // list element count
        this->geomList.unk00 = newNode;
        this->geomListFence = newNode;
        *tlsTag = prevTag;
        return;
    }
    // Empty list: the node becomes both head and tail.
    _ReadWriteBarrier();
    ++this->geomList.unk10;
    this->geomList.unk08 = newNode;
    this->geomList.unk00 = newNode;
    this->geomListFence = newNode;
    *tlsTag = prevTag;
}

// sub_1415786f0  name: BSLight::~BSLight  // src: GUESS (confidence: medium) (frees array at offset 0, destroys member at +0x10 via guard, tail-calls base teardown)
// sub_1415786f0: if *(a1) { sub_140ce0ed0(a1); a1->[0x10]=0; } sub_140ce0ca0(a1+0x10) via guard dtor; tail sub_140ce0f30(a1)
void BSLight::Destruct_1415786f0() {
    SKD_FN(1415786f0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    {
        // guard runs the member teardown at scope exit, after the buffer is freed
        MemGuard g((void*)array);
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
    }
    BSTArrayHeapAllocator_dtor(array);
}

// sub_1415787b0  name: BSLight::~BSLight  // src: GUESS (confidence: medium) (releases owned sub-object and refcounted ptr, then tail-calls base teardown; folder is BSLight)
// sub_1415787b0: release refcounted ptr at obj->+0x18->+0x10, free thunk (size 0x18), tail-call sub_141578890(obj)
// sub_141578890 = ClearRefcountedNodeList (known name, comment only); sub_1415787b0 = BSLight::~BSLight
long long BSLight::Destruct_1415787b0() {
    SKD_FN(1415787b0);
    Struct_1415787b0* self /* src: GUESS (medium) */ = (Struct_1415787b0*)this;
    Struct_1415787b0_holder* holder;          // src: GUESS (medium) -- sub-object at self+0x18, freed below
    NiRefObject* refCounted;  // src: GUESS (medium) -- refcounted ptr at holder+0x10
    try {
        holder = (Struct_1415787b0_holder*)self->unk18;
        refCounted = (NiRefObject*)holder->refCounted;
        if (refCounted) {
            // clear the slot first, then drop one reference; destroy on last release
            holder->refCounted = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
                refCounted->DeleteThis();
        }
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(holder, 0x18);
        return ((long long (*)(void* a1))NiTListBase_RemoveAll)(self);
    } catch (...) {
        throw;
    }
}

// sub_141578820  name: BSLight::ClearNodeList  // src: GUESS (confidence: medium) (ClearRefcountedNodeList on the light)
// sub_141578820: forwards a1 to sub_141578890 under an EH frame (leaf thunk).
long long BSLight::ClearNodeList() {
    SKD_FN(141578820);
  try {
    return ((long long (*)(void* p))NiTListBase_RemoveAll)(this);
  } catch (...) {
    throw;
  }
}
