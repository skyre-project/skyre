// CellMopp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CellMopp.h
#include "types/bhkSerializable.h"
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <new>
#include "types/BSWin32TaskletManager.h"
#include "types/CellMopp.h"
#include <windows.h>
#include "types/BSTaskletGroupData.h"
#include "ni_object_array_slots.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkRigidBody.h"
#include "types/bhkTriSampledHeightFieldBvTreeShape.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "types/bhkWorld.h"
#include <xmmintrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/bhkWorldObject.h"

namespace {
// Struct_Cell_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Cell_this {
    unsigned char unk00[0x10];  // 00
};
}
struct BSTaskletManager;
struct BSWin32TaskletManager;
struct CellMopp__HeightFieldWeldingTasklet;

namespace {
// Struct_1403fa4e0_childShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fa4e0_childShape {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_1403fa4e0_childShape) == 0x438, "Struct_1403fa4e0_childShape layout");
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141866268[];
extern "C" char vtbl_141866258[];
extern "C" long DAT_14331c620;
extern "C" int DAT_1431e0b14;
extern "C" CellMopp__HeightFieldWeldingTasklet* CellMoppElement_ctor(void* e);  // 1403fb280
extern "C" void CellMopp_HeightFieldWeldingTasklet_dtor(void* e);  // 1403fb420
extern "C" void dtor_arr_1403fa430(void* a);
extern "C" void dtor_base_1403fa430(void* a);
namespace {
struct Elem {
    char pad[0x30];
    Elem() { CellMoppElement_ctor(this); }
    ~Elem() { CellMopp_HeightFieldWeldingTasklet_dtor(this); }
};
struct Base {
    void* vt;
    int rc;
    Base() {
        vt = vtbl_1417fffb8;
        rc = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    ~Base() { dtor_base_1403fa430(this); }
};
struct Arr {
    void* vt;
    void* data;
    unsigned size;
    unsigned cap;
    Arr() {
        size = 0;
        cap = 0x10000;
        data = 0;
        vt = vtbl_141866258;
    }
    ~Arr() { dtor_arr_1403fa430(this); }
};
struct Cell : Base {
    struct Hdr {  // derived part set up before the members: vtable switch and +0x10 = 0
        void* f10;
        Hdr() {
            ((Base*)&((Struct_Cell_this*)this)[-1].unk00[0])->vt = vtbl_141866268;
            f10 = 0;
        }
    } hdr;
    Elem elems[4];
    Arr arr;
    Cell() {
        ++g_CellMopp_count;
    }
};
}
extern "C" char DAT_141866268[];
extern "C" char DAT_141866248[];
extern "C" char DAT_1417fffb8[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" BSWin32TaskletManager* BSTaskletManager_DestroyTaskGroup(BSTaskletManager* a, void* b, unsigned char c);  // 140ec3aa0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void ReleaseRefCountedSlot_b5ff0(void* p);  // 1402b5ff0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct NiTObjectArray;
struct Struct_1403fa6a0_hfData;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long bhkRigidBodyCinfo_ctor(char* self);  // 141055d90
extern "C" char BSTaskletManager_CreateTaskGroup(char* self, void** out);  // 140ec39f0
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(char* a, char* b);  // 140ec3a30
extern "C" unsigned char BSTaskletManager_AttachTask(char* a, char* b, void* c, int z);  // 140ec3a50
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(char* a, char* b);  // 140ec3a80
extern "C" void BSTasklet_dtor(void* tasklet);  // 140ec3ce0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void hkReferencedObject_RemoveReference(char* obj);  // 140aa2770
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" float* hkpSampledHeightFieldShape_ComputeHeightRange(char* self);  // 141093390
extern "C" long long RefPtrArray_Resize(NiTObjectArray* self, unsigned newCount);  // 1403fb9e0
extern "C" void ReleaseGlobalRefCountedObject_4dab0();  // 14174dab0
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141865eb0[];
extern "C" char vtbl_141866068[];
extern "C" char vtbl_141827120[];
extern "C" char vtbl_141828198[];
extern "C" char vtbl_141866280[];
extern "C" char DAT_143337858[];
extern "C" char DAT_143337990[];
extern "C" char DAT_143337ab0[];
extern "C" char DAT_143337880[];
extern "C" char DAT_143337670[];
extern "C" char DAT_1431e0b18[];
extern "C" char DAT_1431e0b20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1417fde5c[];
extern "C" char DAT_1417f423c[];
namespace {

struct HeightFields {
    float (*heights)[17 * 17];          // 00
    float width, heightScale, depth;    // 08  of a square
    unsigned _pad_14;
    NiAVObject** shapes;                // 18
    unsigned count;                     // 20
    float baseHeight;                   // 24
    unsigned size;                      // 28  how many heights in each direction: 17
    float friction;                     // 2C
    unsigned filter;                    // 30
};
struct HeightFieldInfo {  // bhkSampledHeightFieldShape's description; begins with hkpSampledHeightFieldBaseCinfo at 10
    unsigned unk00;
    unsigned _pad_4;
    void* unk08;
    float scale[4];                     // 10
    int sizeX, sizeZ;                   // 20
    float minHeight;                    // 28
    float maxHeight;                    // 2C  smaller than the other: to be worked out
    bool unk30;
    unsigned char _pad_31[0xF];
    void* heights;                      // 40
    float baseHeight;                   // 48
    unsigned _pad_4C;
    bool isWorkedOutNow;  // 50
    unsigned char _pad_51[0xF];
};
static_assert(offsetof(HeightFieldInfo, heights) == 0x40 && offsetof(HeightFieldInfo, isWorkedOutNow) == 0x50, "height field info layout");

struct BodyInfo {  // hkpRigidBodyCinfo with what bhkRigidBody has before it
    unsigned filter;  // 00
    unsigned _pad_4;
    hkReferencedObject* shape;  // 08
    unsigned char _pad_10[8];
    void* unk18;  // 18  an hkArray
    int unk20;
    int unk24;  // 24  its capacity; negative: not its own memory
    unsigned char _pad_28[8];
    unsigned filterForHavok;  // 30
    unsigned _pad_34;
    hkReferencedObject* havokShape;  // 38
    unsigned char _pad_40[0x90];
    int unkD0;
    unsigned char _pad_D4[0x10];
    float friction;  // E4
    unsigned char _pad_E8[0x14];
    char motionType;  // FC
    unsigned char _pad_FD[0x33];
    __forceinline BodyInfo() { bhkRigidBodyCinfo_ctor((char*)this); }
    __forceinline ~BodyInfo() {
        unk20 = 0;
        const int kSizeMask = 0x3FFFFFFF;
        void* const allocator = hkContainerHeapAllocator_s_alloc;
        typedef void (*BufFree)(void*, void*, unsigned);
        if (unk24 >= 0) ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)allocator)->bufFree)(allocator, unk18, 8 * (unk24 & kSizeMask));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
static_assert(sizeof(BodyInfo) == 0x130 && offsetof(BodyInfo, motionType) == 0xFC, "rigid body info layout");

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};
const unsigned kShapeTag = 0x35, kBodyTag = 0x33;
const unsigned kInBackground = 4;  // there is room for so many

__forceinline void* Allocate(size_t size) {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
__forceinline void CountOneMore(char* counter) { ++*(int*)counter; }
__forceinline char* Tasklets() { return (char*)((BSWin32TaskletManager * (*)()) BSTaskletManager_QInstance)(); }

__forceinline ni::Pointer<bhkTriSampledHeightFieldBvTreeShape> MakeShape(HeightFieldInfo* info) {
    const MemoryTag tag(kShapeTag);
    bhkTriSampledHeightFieldBvTreeShape* const shape = (bhkTriSampledHeightFieldBvTreeShape*)Allocate(0x28);
    if (shape) {
        shape->Construct();
        shape->serializable = 0;
        *(void**)shape = vtbl_141826ec8;  // bhkShape
        shape->materialID = 0;
        CountOneMore(bhkShape_iCount);
        *(void**)shape = vtbl_141865eb0;  // bhkBvTreeShape
        CountOneMore(bhkBvTreeShape_iCount);
        *(void**)shape = vtbl_141866068;
        shape->Init(info);
        CountOneMore(bhkTriSampledHeightFieldBvTreeShape_iCount);
    }
    return ni::Pointer<bhkTriSampledHeightFieldBvTreeShape>(shape);
}
__forceinline bhkRigidBody* MakeBody(BodyInfo* info) {
    bhkRigidBody* const body = (bhkRigidBody*)Allocate(0x40);
    if (!body) return nullptr;
    body->Construct();
    *(void**)body = vtbl_141827120;  // bhkEntity
    CountOneMore(g_TESObjectREFR_BuildAcousticSpaceRigidBody_count);
    *(void**)body = vtbl_141828198;
    BSTArrayHeapAllocator_ctor((char*)&body->constraints);
    BSTArrayBase_ctor((char*)&body->constraints.size);
    body->bhkRigidBody::Init((char*)info);
    CountOneMore(bhkRigidBody_iCount);
    return body;
}

struct BackgroundTask {  // of CellMopp: one for each quarter
    unsigned char unk00[0x28];
    hkReferencedObject* shape;  // 28
};
static_assert(sizeof(BackgroundTask) == 0x30, "height field task layout");
__forceinline void WorkOutInBackground(CellMopp* cell, unsigned index, hkReferencedObject* shape) {
    BackgroundTask* const task = (BackgroundTask*)cell->unk18 + index;
    if (shape) shape->AddReference();
    if (task->shape) hkReferencedObject_RemoveReference((char*)task->shape);
    task->shape = shape;
    struct {  // a BSTasklet
        void* vtable;
        BackgroundTask* data;
    } tasklet = {vtbl_141866280, task};
    BSTaskletManager_AttachTask(Tasklets(), (char*)&cell->taskGroup, &tasklet, 0);
    BSTasklet_dtor(&tasklet);
}

__forceinline void Keep(CellMopp* cell, const ni::Pointer<bhkRigidBody>& body) {
    ni::ObjectArray<bhkRigidBody>& bodies = *(ni::ObjectArray<bhkRigidBody>*)&cell->rigidBodies;
    const unsigned index = bodies.size;
    if (index >= bodies.capacity) RefPtrArray_Resize((NiTObjectArray*)&bodies, index + bodies.growBy);
    NiRefObject*& empty = *(NiRefObject**)CellMopp_Create_static_pNiRefObject;
    ni::SetAt(bodies, index, body, ni::EmptySlot(*(int*)CellMopp_Create_guard, empty, ReleaseGlobalRefCountedObject_4dab0));
}

__forceinline void AddQuarter(CellMopp* cell, const HeightFields& fields, unsigned index, bool isInBackground, BodyInfo* bodyInfo) {
    const float kHavokScale = *(const float*)kFloat_0p0142875, kGameScale = *(const float*)kFloat_69p99125;
    const float kThickness = 0.0125f;  // the shape begins a little lower, in metres
    HeightFieldInfo info;
    info.unk00 = 0;
    info.unk08 = nullptr;
    info.minHeight = 0.0f;
    info.maxHeight = -1.0f;
    info.unk30 = false;
    info.isWorkedOutNow = !isInBackground;
    info.sizeX = info.sizeZ = fields.size;
    info.scale[0] = fields.width * kHavokScale;
    info.scale[1] = fields.heightScale * kHavokScale;
    info.scale[2] = fields.depth * kHavokScale;
    info.scale[3] = 0.0f;
    info.heights = &fields.heights[index];
    info.baseHeight = fields.baseHeight - kThickness * kGameScale;
    hkpSampledHeightFieldShape_ComputeHeightRange((char*)info.scale);
    const ni::Pointer<bhkTriSampledHeightFieldBvTreeShape> shape(MakeShape(&info));
    if (isInBackground) WorkOutInBackground(cell, index, shape.object->referencedObject);
    bodyInfo->shape = shape.object->referencedObject;
    bodyInfo->havokShape = shape.object->referencedObject;

    const MemoryTag tag(kBodyTag);
    bhkRigidBody* const body = MakeBody(bodyInfo);
    bhkWorldObject_SetAVObject((bhkRefObject*)body, fields.shapes[index], 0);
    Keep(cell, ni::Pointer<bhkRigidBody>(body));
}

}
// Opaque_1403faf70_childField: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403faf70_childField;
// Opaque_1403faf70_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403faf70_unusedA4;
namespace {
// Struct_1403faf70_firstRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403faf70_firstRec {
    unsigned char _pad_0[0x430];
    long long unk430;  // 430
};
static_assert(sizeof(Struct_1403faf70_firstRec) == 0x438, "Struct_1403faf70_firstRec layout");
}
extern "C" unsigned int hkColor_rgbFromChars(void* a, void* b, void* c, void* d);  // 140aa53f0
extern "C" void EmptyFunction_824a0(void* a, unsigned int b);  // 1410824a0
extern "C" char DAT_141866290[];
extern "C" char DAT_1418662a0[];
namespace {
// Struct_1403fadb0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fadb0_slotPtr {
    void* rigidBody;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fadb0_slotPtr) == 0x8, "Struct_1403fadb0_slotPtr layout");
}
// Opaque_1403fadb0_notifyList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fadb0_notifyList;
namespace {
// Struct_1403fadb0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fadb0_manager {
    unsigned char _pad_0[0x430];
    void* havokWorld;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fadb0_manager) == 0x438, "Struct_1403fadb0_manager layout");
}
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x33; }
    ~TagScope() { *slot = old; }
};
}

// sub_1403fa430  name: CellMopp::CellMopp  // src: LE_MAP (??0CellMopp@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 7.3)
// sub_1403fa430 -- CellMopp constructor: NiRefObject base (vtable, rc = 0, global live-object
// count DAT_14331c620 locked-incremented), then the CellMopp vtable, +0x10 = 0, four 0x30-byte
// elements at +0x18 (eh vector ctor), and an NiTObjectArray at +0xd8 {vtable, 0, size 0, cap 0x10000};
// bumps DAT_1431e0b14.
void* CellMopp::Construct() {
    SKD_FN(1403fa430);
    Cell* self = (Cell*)this;
    return new (self) Cell();
}

// sub_1403fa4e0  name: CellMopp::~CellMopp  // src: EXE (stores the vtables CellMopp -> NiRefObject into its object in this order (RTTI))
// CellMopp destructor body: restores vtables, releases child refs under TLS scope, frees the child array.
void** CellMopp::Destruct() {
    SKD_FN(1403fa4e0);
    (*(void**)(this)) = CellMopp_vftable;
    --g_CellMopp_count;
    BSWin32TaskletManager* lockCtx = (BSWin32TaskletManager*)BSTaskletManager_QInstance();  // src: GUESS (low) context returned by helper
    BSTaskletManager_DestroyTaskGroup(lockCtx, &this->taskGroup, true);
    if (this->rigidBodyCount) {
        bhkSerializable* child = (bhkSerializable*)((char**)this->rigidBodyEntries)[0];  // src: GUESS (medium) first child entry
        if (child) {
            Struct_1403fa4e0_childShape* childShape = (Struct_1403fa4e0_childShape*)child->GetWorld1();  // src: GUESS (low) shape queried from child
            if (childShape ? childShape->unk430 : (void*)0) {
                for (unsigned int i = 0; i < this->rigidBodyCount; ++i) {
                    bhkSerializable* entry = (bhkSerializable*)((char**)this->rigidBodyEntries)[i];  // src: GUESS (medium) i-th child entry
                    if (entry)
                        entry->RemoveFromCurrentWorld();
                }
            }
        }
    }
    int* tlsFlag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low) TLS scope flag
    int savedFlag = *tlsFlag;  // src: GUESS (low) value restored at end of scope
    *tlsFlag = 0x33;
    for (unsigned short j = 0; j < this->rigidBodySlotCount; ++j) {
        volatile long** slot = (volatile long**)this->rigidBodyEntries + j;
        NiRefObject* ref = (NiRefObject*)*slot;  // src: GUESS (medium) refcounted child reference
        if (ref) {
            *slot = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                ref->DeleteThis();
        }
    }
    *(unsigned int*)&this->rigidBodySlotCount = 0;
    *tlsFlag = savedFlag;
    *(void**)&this->rigidBodies = NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable;
    char* childArray = (char*)this->rigidBodyEntries;  // src: GUESS (medium) child array pointer
    if (childArray) {
        char* arrayHeader = childArray - 8;  // src: GUESS (medium) allocation header preceding array
        CRT_EHVectorDestructorIterator(childArray, 8, *(unsigned long long*)(childArray - 8), (void (*)(void*))ReleaseRefCountedSlot_b5ff0);
        operator_delete_array_sized(arrayHeader, 8 * *(unsigned long long*)arrayHeader + 8);
    }
    CRT_EHVectorDestructorIterator(&this->unk18[0], 0x30, 4, (void (*)(void*))CellMopp_HeightFieldWeldingTasklet_dtor);
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_1403fb6f0  name: CellMopp::`scalar deleting destructor'  // src: LE_MAP (??_GCellMopp@@UAEPAXI@Z, matched by vtable slot 0x0 of CellMopp; was: CellMopp::~CellMopp (src: FNV_XBOX_PDB))
// sub_1403fb6f0: call sub_1403fa4e0(p); if (flag & 1) sub_1415a743c(p, 0xf0); return p;
CellMopp* CellMopp::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403fb6f0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xf0u);
    return this;
}

// sub_1403fa6a0  name: CellMopp::Create  // src: LE_MAP (?Create@CellMopp@@QAE_NABUCreateData@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 2.2 above the next one)
// sub_1403fa6a0: the ground of a cell comes into the physics world: each quarter gets a height field (17 x 17 heights) with a body that never moves. What makes
// them quick to search is worked out in the background, for four of them at most.
// locals: src: GUESS (confidence: high) (named from their use)
char CellMopp::Create(void* heightFields__p) {
    SKD_FN(1403fa6a0);
    Struct_1403fa6a0_hfData* heightFields /* src: GUESS (high) */ = (Struct_1403fa6a0_hfData*)heightFields__p;
    const MemoryTag tag(kShapeTag);
    const HeightFields& fields = *(const HeightFields*)heightFields;
    if (this->rigidBodyCount != 0) return false;  // it has its bodies already
    if (!fields.shapes) return true;
    alignas(16) BodyInfo bodyInfo;
    const char kFixed = 5;  // src: COMMONLIB (hkpMotion::MotionType)
    bodyInfo.unkD0 = 0;
    bodyInfo.motionType = kFixed;
    bodyInfo.friction = fields.friction;
    bodyInfo.filter = fields.filter;
    bodyInfo.filterForHavok = fields.filter;
    const bool isInBackground = fields.count <= kInBackground;
    char* const group = (char*)&this->taskGroup;  // of tasks
    if (isInBackground) {
        if (char* const old = *(char**)group) {
            typedef void (*Wait)(char*, char);
            if (!old[8]) ((BSTaskletGroupData*)old)->WaitForCompletion(true);  // class: GUESS (confidence: low) (read, not recorded)
        } else {
            BSTaskletManager_CreateTaskGroup(Tasklets(), (void**)group);
        }
    }
    BSTaskletManager_OpenTaskGroup(Tasklets(), group);
    for (unsigned i = 0; i < fields.count; ++i)
        if (fields.shapes[i]) AddQuarter(this, fields, i, isInBackground, &bodyInfo);
    BSTaskletManager_CloseTaskGroup(Tasklets(), group);
    return true;
}

// sub_1403faf70  name: CellMopp::Make  // src: LE_MAP (?Make@CellMopp@@QAE_NPAVbhkWorld@@ABVNiPoint3@@ABVNiQuaternion@@ABVNiPoint2@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 7.6)
// sub_1403faf70 -- place the (up to 4) child objects of a1 (pointer array at +0xe0, uint16 count at +0xec)
// on a 2x2 grid around the position a3 (grid step a5[0], a5[1]): per child virtual +0x1a8 gets the scaled
// position {x, y, z, 0} (* 0.0142875) and virtual +0x1b0 gets a constant quaternion-like vector scaled by a
// (rsqrt-refined) normalisation of DAT_141866290. Afterwards, when the first child has no object (vtable
// +0x138 result null or its +0x430 zero), every child gets virtual +0x148(a2) and a colour (0xdc,0x96,0x28,0xff)
// is applied to its +0x10 member through the (empty) sub_1410824a0. Always returns 0.
unsigned char CellMopp::Make(bhkWorld* callbackArg /* src: GUESS (low) */, float* center /* src: GUESS (medium) */, void* unusedA4__p, float* step /* src: GUESS (medium) */) {
    SKD_FN(1403faf70);
    Opaque_1403faf70_unusedA4* unusedA4 /* src: GUESS (low) */ = (Opaque_1403faf70_unusedA4*)unusedA4__p;
    if (!callbackArg || !this->rigidBodyCount) return 0;
    u64 childIndex = 0;  // src: GUESS (medium)
    unsigned slot = 0;  // src: GUESS (medium)
    float stepX = *step;  // src: GUESS (medium)
    float offY = 0.0f;  // src: GUESS (medium)
    for (int outer = 2; outer; --outer) {  // src: GUESS (medium)
        float offX = -stepX;  // src: GUESS (medium)
        for (int inner = 2; inner; --inner) {  // src: GUESS (medium)
            char* child = ((char**)this->rigidBodyEntries)[slot++];  // src: GUESS (medium)
            float scaledPos[4];  // src: GUESS (medium)
            scaledPos[3] = 0.0f;
            scaledPos[0] = (offX + *center) * 0.0142875f;
            scaledPos[1] = (offY + center[1]) * 0.0142875f;
            scaledPos[2] = center[2] * 0.0142875f;
            ((void (*)(char*, float*))(*(const bhkRigidBody_vtbl**)child)->SetPosition)(child, scaledPos);  // class: GUESS (confidence: medium) (read, not recorded)
            __m128 constVec = _mm_load_ps((const float*)kVec4_0p5_0_0_0p5);  // src: GUESS (medium)
            __m128 scaleVec = _mm_load_ps((const float*)kVec4_0p7071068_0_0_0p7071068);  // src: GUESS (medium)
            __m128 sumHalf = _mm_add_ps(_mm_shuffle_ps(constVec, constVec, 0x4e), constVec);  // src: GUESS (low)
            __m128 sumAll = _mm_add_ps(_mm_shuffle_ps(sumHalf, sumHalf, 0xb1), sumHalf);  // src: GUESS (low)
            __m128 normSq = _mm_shuffle_ps(sumAll, sumAll, 0);  // src: GUESS (low)
            __m128 rsqrtEst = _mm_rsqrt_ss(normSq);  // src: GUESS (medium)
            __m128 zeroMask = _mm_cmpeq_ss(normSq, _mm_setzero_ps());  // src: GUESS (medium)
            __m128 halfRsqrt = _mm_mul_ss(_mm_set_ss(0.5f), rsqrtEst);  // src: GUESS (medium)
            __m128 refineTerm = _mm_mul_ss(_mm_mul_ss(normSq, rsqrtEst), rsqrtEst);  // src: GUESS (medium)
            halfRsqrt = _mm_mul_ss(halfRsqrt, _mm_sub_ss(_mm_set_ss(3.0f), refineTerm));
            __m128 invNorm = _mm_andnot_ps(zeroMask, halfRsqrt);  // src: GUESS (medium)
            alignas(16) __m128 quatOut = _mm_mul_ps(scaleVec, _mm_shuffle_ps(invNorm, invNorm, 0));  // src: GUESS (medium)
            ((void (*)(char*, __m128*))(*(const bhkRigidBody_vtbl**)child)->SetRotation)(child, &quatOut);  // class: GUESS (confidence: medium) (read, not recorded)
            stepX = *step;
            offX = offX + stepX;
        }
        offY = offY + step[1];
    }
    void** childArr = (void**)*(char***)&this->rigidBodyEntries;  // src: GUESS (medium)
    bhkSerializable* firstChild;  // src: GUESS (medium)
    Struct_1403faf70_firstRec* firstRec;  // src: GUESS (medium)
    if (!this->rigidBodyCount || (firstChild = (bhkSerializable*)*childArr) == 0 ||
        (firstRec = (Struct_1403faf70_firstRec*)firstChild->GetWorld1()) == 0 ||
        !firstRec->unk430) {
        if (this->rigidBodyCount) {
            do {
                bhkRefObject* childObj = (bhkRefObject*)((char**)this->rigidBodyEntries)[childIndex];  // src: GUESS (medium)
                if (childObj) ((void (*)(char*, char*))(*(const bhkRigidBody_vtbl**)((char*)childObj))->MoveToWorld)((char*)childObj, (char*)callbackArg);  // class: GUESS (confidence: medium) (read, not recorded)
                Opaque_1403faf70_childField* childField = (Opaque_1403faf70_childField*)*(char**)&childObj->referencedObject;  // src: GUESS (medium)
                unsigned colour = hkColor_rgbFromChars((void*)0xdc, (void*)0x96, (void*)0x28, (void*)0xff);  // src: GUESS (medium)
                EmptyFunction_824a0(childField, colour);
                childIndex = (unsigned)(childIndex + 1);
            } while ((unsigned)childIndex < this->rigidBodyCount);
        }
    }
    return 0;
}

// sub_1403fadb0  name: CellMopp::ClearRefArrays  // src: GUESS (confidence: low) (clears two refcounted arrays at +0xE0)
// Clears and releases two ref-counted pointer arrays on an object (counts at +0xEC/+0xEA), guarded by a TLS tag word.
unsigned int CellMopp::ClearRefArrays() {
    SKD_FN(1403fadb0);
    if (this->rigidBodyCount) {
        bhkSerializable* holder = (bhkSerializable*)*(char**)(this->rigidBodyEntries);  // src: GUESS (low)
        if (holder) {
            // Virtual slot 0x138 yields a manager; its +0x430 field is the list to notify.
            Struct_1403fadb0_manager* manager = (Struct_1403fadb0_manager*)((void* (*)(void*))(*(bhkSerializable_vtbl**)holder)->GetWorld1)(holder);  // src: GUESS (low)
            Opaque_1403fadb0_notifyList* notifyList = (Opaque_1403fadb0_notifyList*)(manager ? manager->havokWorld : (void*)0);  // src: GUESS (low)
            if (notifyList) {
                for (unsigned int i = 0; i < this->rigidBodyCount; ++i) {  // src: GUESS (medium)
                    char* item = *ARRAY_ELEMENT(char*, this->rigidBodyEntries, i);  // src: GUESS (medium)
                    if (item)
                        ((bhkWorldObject*)item)->RemoveFromCurrentWorld();  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
    }
    // TLS slot word is tagged while the arrays are released and restored on scope exit.
    unsigned int* tagSlot = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope ts(tagSlot);  // src: GUESS (low)
    unsigned short idx = 0;  // src: GUESS (high)
    if (this->rigidBodySlotCount) {
        do {
            Struct_1403fadb0_slotPtr* slotPtr = &((Struct_1403fadb0_slotPtr*)this->rigidBodyEntries)[idx];  // src: GUESS (medium)
            NiRefObject* refObj = (NiRefObject*)slotPtr->rigidBody;  // src: GUESS (medium)
            if (refObj) {
                slotPtr->rigidBody = nullptr;
                // Drop the reference; destroy when this was the last one.
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            ++idx;
        } while (idx < this->rigidBodySlotCount);
    }
    *(unsigned int*)&this->rigidBodySlotCount = 0;
    return ts.old;
}
