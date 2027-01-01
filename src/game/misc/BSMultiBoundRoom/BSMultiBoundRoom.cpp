// BSMultiBoundRoom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundRoom.h
#include "types/MultiBoundRoomListNode.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSMultiBoundRoom.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiAVObject.h"
#include "types/BSPortalGraphEntry.h"
#include "types/NiNode.h"
#include "types/NiCullingProcess.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundShape.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140fcddd0_process: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcddd0_process {
    unsigned char _pad_0[0x30190];
    char* portalGraphEntry;                     // 30190  src: GUESS (medium)
    int cullMode;                       // 30198  src: GUESS (medium)
    unsigned char _pad_3019C[0x4];
    long long compoundFrustum;  // 301A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcddd0_process) == 0x301A8, "Struct_140fcddd0_process layout");
}

namespace {
// Struct_140fce250_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fce250_entry {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0xC];           // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int radius;                 // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140fce250_entry) == 0xF4, "Struct_140fce250_entry layout");
}

// Opaque_140fce250_nxt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fce250_nxt;

namespace {
// Struct_140fce250_firstActive: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fce250_firstActive {
    unsigned char _pad_0[0xE4];
    unsigned int centerX;                 // E4  src: GUESS (low)
    unsigned int centerY;                 // E8  src: GUESS (low)
    unsigned int centerZ;                 // EC  src: GUESS (low)
    unsigned int radius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140fce250_firstActive) == 0xF8, "Struct_140fce250_firstActive layout");
}

namespace {
// Struct_140fce250_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fce250_node {
    void* nxt;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* multiBound;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fce250_node) == 0x18, "Struct_140fce250_node layout");
}
extern "C" char vtbl_141a69ac8[];
extern "C" void BSTArrayHeapAllocator_ctor(void*) throw(...);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" long long BSMultiBoundRoom_ClearNodeList(char* list);  // 140fce6e0
extern "C" void BSMultiBoundNode_dtor_f2d10(void** self);  // 140ff2d10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {

struct ListNode {
    ListNode* next;
    void* unk08;
    void* item;
};

struct PtrList {
    ListNode* head;
    ListNode* tail;
    uint32_t count;
    uint32_t pad0C;

    __forceinline void Clear() noexcept {
        ListNode* cur = head;
        while (cur) {
            ListNode* victim = cur;
            cur = cur->next;
            victim->item = nullptr;
            operator_delete_sized((__int64)victim);
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    __forceinline ~PtrList() noexcept {
        Clear();
    }
};

struct Sub168 {
    char data[0x18];

    __forceinline void Clear() noexcept {
        BSMultiBoundRoom_ClearNodeList(data);
    }

    __forceinline ~Sub168() noexcept {
        BSMultiBoundRoom_ClearNodeList(data);
    }
};

struct ArrayAlloc {
    void* data;
    void* unk08;

    __forceinline ~ArrayAlloc() noexcept {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad04;

    __forceinline ~ArrayBase() noexcept {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Array180 : ArrayAlloc, ArrayBase {
    __forceinline void Clear() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }

    __forceinline ~Array180() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct BaseNode {
    void* vftable;
    char pad08[0x130];

    __forceinline ~BaseNode() noexcept {
        BSMultiBoundNode_dtor_f2d10(&vftable);
    }
};

struct BSMultiBoundRoom_140fcdc20 : BaseNode {
    PtrList list138;
    PtrList list150;
    Sub168 sub168;
    Array180 arr180;

    __forceinline ~BSMultiBoundRoom_140fcdc20() noexcept {
        this->vftable = vtbl_141a69ac8;
        list138.Clear();
        list150.Clear();
        sub168.Clear();
        arr180.Clear();
    }
};

}
extern "C" void NiAVObject_Cull(NiAVObject* node, void* visitor, unsigned int bucketIndex);  // 140ee0f30
extern "C" void BSCompoundFrustum_PrethreadOpList(char* self);  // 140ff9360
extern "C" void NiBound_Merge(void* a, void* b);  // 140efeca0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct ListNode_140fce500 {
    ListNode_140fce500* next;
    void* unk08;
    void* item;
};

struct PtrList_140fce500 {
    ListNode_140fce500* head;
    ListNode_140fce500* tail;
    uint32_t count;
    uint32_t pad0C;

    __forceinline void Clear() noexcept {
        ListNode_140fce500* cur = head;
        while (cur) {
            ListNode_140fce500* victim = cur;
            cur = cur->next;
            victim->item = nullptr;
            operator_delete_sized((__int64)victim);
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    __forceinline ~PtrList_140fce500() noexcept {
        Clear();
    }
};

struct Sub168_140fce500 {
    char data[0x18];

    __forceinline void Clear() noexcept {
        BSMultiBoundRoom_ClearNodeList(data);
    }

    __forceinline ~Sub168_140fce500() noexcept {
        BSMultiBoundRoom_ClearNodeList(data);
    }
};

struct ArrayAlloc_140fce500 {
    void* data;
    void* unk08;

    __forceinline ~ArrayAlloc_140fce500() noexcept {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrayBase_140fce500 {
    uint32_t size;
    uint32_t pad04;

    __forceinline ~ArrayBase_140fce500() noexcept {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Array180_140fce500 : ArrayAlloc_140fce500, ArrayBase_140fce500 {
    __forceinline void Clear() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }

    __forceinline ~Array180_140fce500() noexcept {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct BaseNode_140fce500 {
    void* vftable;
    char pad08[0x130];

    __forceinline ~BaseNode_140fce500() noexcept {
        BSMultiBoundNode_dtor_f2d10(&vftable);
    }
};

struct BSMultiBoundRoom_140fce500 : BaseNode_140fce500 {
    PtrList_140fce500 list138;
    PtrList_140fce500 list150;
    Sub168_140fce500 sub168;
    Array180_140fce500 arr180;

    __forceinline ~BSMultiBoundRoom_140fce500() noexcept {
        this->vftable = vtbl_141a69ac8;
        list138.Clear();
        list150.Clear();
        sub168.Clear();
        arr180.Clear();
    }
};

}

extern "C" long long sub_140fce480(void* list);  // destroys a list of portals
extern "C" long long sub_140fce420(void* list);  // destroys a list of occluders
extern "C" void BSMultiBoundRoom_NodeList_dtor(void* list);  // 140fce4e0: destroys a list of multi bounds
namespace {
// The base class: destroyed again when the rest of the constructor throws.
struct ConstructedNode {
    __forceinline ConstructedNode() { ((BSMultiBoundNode*)this)->Construct_140ff2c90(); }
    ~ConstructedNode() { BSMultiBoundNode_dtor_f2d10((void**)this); }
};
// An empty NiTPointerList.
struct EmptyList {
    void* head;
    void* tail;
    unsigned int count;
    __forceinline EmptyList() {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }
};
struct PortalList : EmptyList { ~PortalList() { sub_140fce480(this); } };
struct OccluderList : EmptyList { ~OccluderList() { sub_140fce420(this); } };
struct MultiBoundList : EmptyList { ~MultiBoundList() { BSMultiBoundRoom_NodeList_dtor(this); } };
struct LightArrayAllocator {
    void* data;
    unsigned int capacity;
    __forceinline LightArrayAllocator() { BSTArrayHeapAllocator_ctor(this); }
    ~LightArrayAllocator() { ((void (*)(void*))BSTArrayHeapAllocator_dtor)(this); }
};
struct LightArray : LightArrayAllocator {
    unsigned int size;
    __forceinline LightArray() { BSTArrayBase_ctor(&size); }
};
struct RoomVtable {
    char node[offsetof(BSMultiBoundRoom, portalList)];
    __forceinline RoomVtable() { *(void**)node = vtbl_141a69ac8; }
};
struct RoomConstructor : ConstructedNode {
    RoomVtable vtable;
    PortalList portals;
    OccluderList occluders;
    MultiBoundList joinedMultiBounds;
    LightArray lights;
    __forceinline RoomConstructor() { ((BSMultiBoundRoom*)this)->flags |= 0x800; }
};
static_assert(offsetof(RoomConstructor, lights) == offsetof(BSMultiBoundRoom, lights), "RoomConstructor layout");
}

// sub_140fcdb70  name: BSMultiBoundRoom::BSMultiBoundRoom  // src: FO4_PDB (order: between 140fcd990 and 140fcddd0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 139, here 160)
// sub_140fcdb70 -- BSMultiBoundRoom ctor
BSMultiBoundRoom* BSMultiBoundRoom::Construct() {
    SKD_FN(140fcdb70);
    ((RoomConstructor*)this)->RoomConstructor::RoomConstructor();
    return this;
}

// sub_140fcdc20  name: BSMultiBoundRoom::~BSMultiBoundRoom  // src: FO4_PDB (order: between 140fcdb70 and 140fcddd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 416, here 426)
void BSMultiBoundRoom::Destruct() {
    SKD_FN(140fcdc20);
    BSMultiBoundRoom_140fcdc20* self /* src: GUESS (high) */ = (BSMultiBoundRoom_140fcdc20*)this;
    self->BSMultiBoundRoom_140fcdc20::~BSMultiBoundRoom_140fcdc20();
}

// sub_140fcddd0  name: BSMultiBoundRoom::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140fcddd0: conditional state update over a2 (+0x30190/+0x30198/+0x301a0) driven by a1 fields; visits a1's node table.
void BSMultiBoundRoom::OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex) {
    SKD_FN(140fcddd0);
    if (this->children.size || this->portalList.numItems) {
        BSPortalGraphEntry* cullTable = (BSPortalGraphEntry*)((Struct_140fcddd0_process*)process)->portalGraphEntry;  // src: GUESS (low)
        unsigned int childIdx = 0;  // src: GUESS (high)
        long long cachedState = 0;  // src: GUESS (low)
        long long savedState = ((Struct_140fcddd0_process*)process)->compoundFrustum;  // src: GUESS (medium)
        if (cullTable)
            cachedState = cullTable->GetVisibilityFromMap(this);
        int savedMode = ((Struct_140fcddd0_process*)process)->cullMode;  // src: GUESS (low)
        if (cachedState || ((savedMode - 1) & 0xFFFFFFFD) == 0) {
            int newMode = this->cullingMode;  // src: GUESS (low)
            if (((newMode - 1) & 0xFFFFFFFD) != 0) {
                if (cachedState)
                    BSCompoundFrustum_PrethreadOpList((char*)cachedState);
                ((Struct_140fcddd0_process*)process)->compoundFrustum = cachedState;
            }
            if ((unsigned)(savedMode - 3) > 1)
                ((Struct_140fcddd0_process*)process)->cullMode = newMode;
            if (this->children.freeIdx) {
                do {
                    NiAVObject* child = ((NiAVObject**)this->children.data)[(size_t)childIdx];  // src: GUESS (medium)
                    if (child)
                        NiAVObject_Cull(child, process, 0xffffffff);
                    ++childIdx;
                } while (childIdx < this->children.freeIdx);
            }
            ((Struct_140fcddd0_process*)process)->cullMode = savedMode;
            if (((savedMode - 1) & 0xFFFFFFFD) != 0)
                ((Struct_140fcddd0_process*)process)->compoundFrustum = savedState;
        }
    }
}

// sub_140fce0c0  name: BSMultiBoundRoom::QPointWithin  // src: COMMONLIB (vtable slot 0x3f: bool QPointWithin(const NiPoint3& a_point) override)
// sub_140fce0c0: if !obj128->vf0x128() && count178, walk list@168 calling node->obj->vf0x128(a2) until true
__int64 BSMultiBoundRoom::QPointWithin(__int64 point /* src: GUESS (low) */) {
    SKD_FN(140fce0c0);
    BSMultiBound* multiBound = this->multiBound;
    __int64 withinResult = ((__int64 (*)(void*, __int64))(*(const BSMultiBound_vtbl**)(multiBound))->QWithinPoint)(multiBound, point);  // src: GUESS (medium)
    if (!(unsigned char)withinResult && this->joinedMultiBoundList.numItems) {
        MultiBoundRoomListNode* node = (MultiBoundRoomListNode*)this->joinedMultiBoundList.head;  // src: GUESS (medium)
        do {
            if (!node)
                break;
            BSMultiBound* nodeObj = node->item;  // src: GUESS (medium)
            node = node->next;
            withinResult = ((__int64 (*)(void*, __int64))(*(const BSMultiBound_vtbl**)nodeObj)->QWithinPoint)(nodeObj, point);
        } while (!(unsigned char)withinResult);
    }
    return withinResult;  // src: GUESS (low)
}

// sub_140fce130  name: BSMultiBoundRoom::CheckBound2  // src: COMMONLIB (vtable slot 0x41: bool CheckBound2(const NiBound& a_targetBound) override)
// Calls vfunc 0x140 on a1->0x128->0x18, then loops over the a1->0x168 list invoking vfunc 0x140 on each node's object; returns the combined status.
unsigned int BSMultiBoundRoom::CheckBound2(NiBound* targetBound) {
    SKD_FN(140fce130);
    BSMultiBoundShape* obj = this->multiBound->data;  // src: GUESS (medium)
    unsigned int status = ((unsigned int (*)(void*, void*))(*(const BSMultiBoundShape_vtbl**)obj)->CheckBound_28)(obj, targetBound);  // src: GUESS (low)
    unsigned int combined = status;  // src: GUESS (medium)
    if (status != 1 && this->joinedMultiBoundList.numItems != 0) {
        MultiBoundRoomListNode* node = (MultiBoundRoomListNode*)this->joinedMultiBoundList.head;  // src: GUESS (medium)
        do {
            if (!node)
                break;
            BSMultiBound* entry = node->item;  // src: GUESS (low)
            node = node->next;
            BSMultiBoundShape* entryObj = entry->data;  // src: GUESS (low)
            unsigned int childStatus = ((unsigned int (*)(void*, void*))(*(const BSMultiBoundShape_vtbl**)entryObj)->CheckBound_28)(entryObj, targetBound);  // src: GUESS (medium)
            if (childStatus)
                combined = childStatus;
        } while (combined != 1);
        return combined;  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}

// sub_140fce1c0  name: BSMultiBoundRoom::CheckBound1  // src: COMMONLIB (vtable slot 0x40: bool CheckBound1(const BSMultiBound& a_targetBound) override)
// sub_140fce1c0: virtual-dispatch chain over a1->+0x168 list, returns first non-zero status (stops at 1)
unsigned int BSMultiBoundRoom::CheckBound1_140fce1c0(BSMultiBound* targetBound) {
    SKD_FN(140fce1c0);
    BSMultiBound* bound = this->multiBound;  // src: GUESS (medium)
    BSMultiBoundShape* shape = bound->data;  // src: GUESS (medium)
    unsigned int status = ((unsigned int (*)(void*, BSMultiBound*))(*(BSMultiBoundShape_vtbl**)(shape))->CheckBound)(shape, targetBound);  // src: GUESS (low)
    // 0x178 is past the header's named fields (lights array starts at 0x180); offset kept as-is
    if (status != 1 && this->joinedMultiBoundList.numItems) {
        // walk the joined-multibound list (this+0x168, NiTPointerList); stop early once a status of 1 is seen
        MultiBoundRoomListNode* node = (MultiBoundRoomListNode*)this->joinedMultiBoundList.head;  // src: GUESS (low)
        do {
            if (!node)
                break;
            BSMultiBound* entry = node->item;  // src: GUESS (low)
            node = node->next;
            BSMultiBoundShape* entryShape = entry->data;  // src: GUESS (low)
            unsigned int nodeStatus = ((unsigned int (*)(void*, long long))(*(BSMultiBoundShape_vtbl**)(entryShape))->CheckBound)(entryShape, (long long)targetBound);  // src: GUESS (low)
            if (nodeStatus)
                status = nodeStatus;
        } while (status != 1);
        return status;  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}

// sub_140fce250  name: BSMultiBoundRoom::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// sub_140fce250: refresh a1+0xE4 bounds from the first active entry in the 0x118 array (or walk the 0x168 list)
long long BSMultiBoundRoom::UpdateWorldBound_140fce250() {
    SKD_FN(140fce250);
    long long callResult = 0;  // src: GUESS (medium) return value of the bound-update call
    BSMultiBound* multiBound = this->multiBound;
    BSMultiBoundShape* shape;  // src: GUESS (medium) multiBound->data, used as the object for the vcall
    if (multiBound && (shape = multiBound->data) != 0) {
        callResult = ((long long (*)(void*, void*))(*(const BSMultiBoundShape_vtbl**)shape)->GetNiBound)(shape, &this->worldBound);
        if (this->joinedMultiBoundList.numItems) {
            // walk the list at 0x168: each node is {next, _, item}
            Struct_140fce250_node* node = (Struct_140fce250_node*)this->joinedMultiBoundList.head;
            while (node) {
                BSMultiBound* item = (BSMultiBound*)node->multiBound;  // src: GUESS (low) list payload
                Opaque_140fce250_nxt* nxt = (Opaque_140fce250_nxt*)node->nxt;  // src: GUESS (medium) next list node
                BSMultiBoundShape* obj = item->data;  // src: GUESS (medium) object whose 0x158 slot is called
                // splitlocal_fix: retail stack record rsp+0x20..0x30 {v16 +0x0, v18 +0xc} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v16[0x0 + 0x10];
                using slf_v16_t0 = float[3];
                slf_v16_t0& offset = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);  // src: GUESS (low) float3 passed to the vcall
                static_assert(sizeof(slf_v16_t0) <= 0xc, "splitlocal_fix: v16 overruns its retail slot");
                using slf_v16_t1 = unsigned;
                slf_v16_t1& zeroW = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0xc);  // src: GUESS (low) zeroed fourth component
                static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
                offset[0] = NiPoint3_ZERO;
                offset[1] = g_HighProcessData_ctor_float;
                offset[2] = g_HighProcessData_ctor_float_2;
                zeroW = 0;
                obj->GetNiBound((NiBound*)offset);
                NiBound_Merge(&this->worldBound, offset);
                node = (Struct_140fce250_node*)nxt;
            }
        }
    } else {
        unsigned count = this->children.freeIdx;  // src: GUESS (low) entry count in the 0x118 array
        unsigned idx = 0;  // src: GUESS (medium) loop index over entries
        *(unsigned*)&this->worldBound.radius = 0;
        if (count) {
            Struct_140fce250_firstActive* firstActive;  // src: GUESS (medium) first entry with a nonzero 0xF0 field
            for (;;) {
                char** arr = (char**)this->children.data;  // src: GUESS (medium) entry array at 0x118
                firstActive = (Struct_140fce250_firstActive*)arr[idx];
                if (firstActive && firstActive->radius) break;
                idx++;
                if (idx >= count) return callResult;
            }
            unsigned nextIdx = idx + 1;  // src: GUESS (medium) index after the first active entry
            unsigned radius = firstActive->radius;  // src: GUESS (high) copied into worldBound.radius
            *(unsigned*)&this->worldBound.center.x = firstActive->centerX;
            *(unsigned*)&this->worldBound.center.y = firstActive->centerY;
            *(unsigned*)&this->worldBound.center.z = firstActive->centerZ;
            *(unsigned*)&this->worldBound.radius = radius;
            for (unsigned k = nextIdx; k < count; k++) {  // src: GUESS (medium) loop index over remaining entries
                char* arr = (char*)this->children.data;  // src: GUESS (medium) entry array at 0x118
                Struct_140fce250_entry* entry = (Struct_140fce250_entry*)*ARRAY_ELEMENT(char*, arr, k);  // src: GUESS (low) candidate entry
                if (entry && entry->radius)
                    NiBound_Merge(&this->worldBound, &entry->worldBound);
            }
        }
    }
    return callResult;  // src: GUESS (low)
}

// sub_140fce500  name: BSMultiBoundRoom::~BSMultiBoundRoom  // src: COMMONLIB (vtable slot 0x0: ~BSMultiBoundRoom() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSMultiBoundRoom::DeletingDtor(unsigned int flags) {
    SKD_FN(140fce500);
    BSMultiBoundRoom_140fce500* result = (BSMultiBoundRoom_140fce500*)this;
    result->BSMultiBoundRoom_140fce500::~BSMultiBoundRoom_140fce500();
    if (flags & 1) {
        operator_delete_sized((__int64)result);
    }
    return result;
}
