// MovementPathManagerAgentLoadedAreaMonitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerAgentLoadedAreaMonitor.h
#include "types/BSPathingCell.h"
#include "types/IMovementState.h"
#include "types/MovementPathManagerAgent.h"
#include "types/MovementPathManagerAgentLoadedAreaMonitor.h"
#include <intrin.h>
#include "types/IMovementPathManagerAgent.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_141227770_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141227770_self {
    char* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412277d0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412277d0_self_b {
    char* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1412277d0_nodes2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1412277d0_nodes2_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1412277d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412277d0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1412277d0_self) == 0x18, "Struct_1412277d0_self layout");
}

namespace {
// Struct_1412277d0_aNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412277d0_aNode {
    void* endNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1412277d0_aNode) == 0x8, "Struct_1412277d0_aNode layout");
}

// Opaque_1412277d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412277d0_a2;

namespace {
// Struct_141227770_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141227770_dest {
    unsigned char _pad_0[0xC0];
    float agentRadius;                        // C0  src: GUESS (medium)
    float agentHeight;                        // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_141227770_dest) == 0xC8, "Struct_141227770_dest layout");
}

namespace {
// Struct_1412277d0_path: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412277d0_path {
    unsigned char _pad_0[0x8];
    int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* nodes;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x70];
    int startIndex;                          // 88  src: GUESS (low)
    int endIndex;                          // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_1412277d0_path) == 0x90, "Struct_1412277d0_path layout");
}
extern "C" char DAT_141ac75b0[];
extern "C" char DAT_141ac7620[];
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_1412277d0: classify a path-edge query between two nodes; sets *outClass to 0 (none), 3 (fail).
struct Path;
struct Loc;
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" bool BSPathingSolution_FindClosestPointOnVirtualPath(Path* self, Loc* pos, Loc* out, float* outT);  // 1411d9080
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSPathingSolution_GetPrevAndNextNodeIndex(void* self, float t, int* a, int* b);  // 1411d95d0
namespace {
struct Blob48 {
    char d[48];
    Blob48() { BSPathingLocation_ctor_b65c0(d); }
    ~Blob48() { BSPathingLocation_dtor_b6ab0(d); }
};
struct Blob96 {
    char d[96];
    Blob96() { BSPathingLocation_ctor_b65c0(d); }
    ~Blob96() { BSPathingLocation_dtor_b6ab0(d); }
};
__forceinline bool vc50(void* self, void* arg) {
    return ((BSPathingCell*)self)->IsInSameSpace(arg);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline bool vc40(void* self) {
    return ((BSPathingCell*)self)->QAttached();  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" char DAT_143351040[];
extern "C" int DAT_143351048;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_1417b74b0(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_141227560  name: MovementPathManagerAgentLoadedAreaMonitor::MovementPathManagerAgentLoadedAreaMonitor  // src: FO4_PDB (??0MovementPathManagerAgentLoadedAreaMonitor@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.6)
MovementPathManagerAgentLoadedAreaMonitor* MovementPathManagerAgentLoadedAreaMonitor::Construct() {
    SKD_FN(141227560);
    this->MovementPathManagerAgent::Construct();  // src: GUESS (low)
    (*(void**)this) = MovementPathManagerAgentLoadedAreaMonitor_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentLoadedAreaMonitor_vftable_IMovementPathManagerAgent;
    this->myID = 0;
    // 0x28 is past the known sizeof (0x28 prefix), so it stays a raw store
    this->pathingSolution = 0;
    return this;  // src: GUESS (low)
}

// sub_1412275a0  name: MovementPathManagerAgentLoadedAreaMonitor::~MovementPathManagerAgentLoadedAreaMonitor  // src: FO4_PDB (order: between 141227560 and 141227610; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 155, here 96)
void MovementPathManagerAgentLoadedAreaMonitor::Destruct() {
    SKD_FN(1412275a0);
    // offset 0x28 is not declared in the header; kept as a raw access
    volatile long* pathingSolution = (volatile long*)this->pathingSolution;  // src: GUESS (medium)
    (*(void**)this) = MovementPathManagerAgentLoadedAreaMonitor_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentLoadedAreaMonitor_vftable_IMovementPathManagerAgent;
    if (pathingSolution && _InterlockedExchangeAdd(pathingSolution, -1) == 1) {
        BSPathingSolution_dtor((char*)pathingSolution);
        operator_delete_sized((char*)pathingSolution, 0xb0);
    }
    this->MovementPathManagerAgent::Destruct();
}

// sub_141227610  name: MovementPathManagerAgentLoadedAreaMonitor::Activate  // src: FO4_PDB (MovementPathManagerAgentLoadedAreaMonitor::Activate, grow rv6 G2)
// sub_141227610: call vtable slot 1 on this->+0x10 and store the dword result at this+0x20; returns it.
int MovementPathManagerAgentLoadedAreaMonitor::RefreshCachedState() {
    SKD_FN(141227610);
    char* agent = (char*)this->movementState;  // src: GUESS (low) object pointer stored at +0x10
    int result = ((IMovementState*)agent)->DoGetNumericID();  // src: GUESS (high) returned and stored at +0x20
    this->myID = result;
    return result;
}

// sub_141227710  name: MovementPathManagerAgentLoadedAreaMonitor::SetNewPath  // src: FO4_PDB (MovementPathManagerAgentLoadedAreaMonitor::SetNewPath, vtable sim 0.65)
// body: MUDCRAB (skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_1227710.cpp)
void MovementPathManagerAgentLoadedAreaMonitor::SetNewPath(long long aspRequest /* name src: FO4_PDB */ /* src: GUESS (low) */, long long* refSlot /* src: GUESS (medium) */) {
    SKD_FN(141227710);
    // `this` is the IMovementPathManagerAgent sub-object at +0x18 (retail: MovementPathManagerAgentLoadedAreaMonitor's vtable for IMovementPathManagerAgent, slot 0x2); the object is `outer`
    MovementPathManagerAgentLoadedAreaMonitor* outer = reinterpret_cast<MovementPathManagerAgentLoadedAreaMonitor*>(reinterpret_cast<char*>(this) - 0x18);
    long long newPtr = *refSlot;  // src: GUESS (medium)
    volatile long* oldPtr = (*(volatile long**)&outer->pathingSolution);  // src: GUESS (medium)
    if ((volatile long*)newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)newPtr);
        (*(long long*)&outer->pathingSolution) = newPtr;
        if (oldPtr) {
            // Slot +0x10 is not a header member here (inside _pad_8), so the raw offset stays.
            unsigned int refs = (unsigned int)_InterlockedExchangeAdd(oldPtr, -1);
            if (refs == 1) {
                BSPathingSolution_dtor((char*)oldPtr);
                // Last reference dropped: release the 0xB0-byte object.
                operator_delete_sized((char*)oldPtr, 0xb0);
            }
        }
    }
}

// sub_141227770  name: MovementPathManagerAgentLoadedAreaMonitor::AddRestrictionsForRepath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementPathManagerAgent; 4 of 4 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_141227770: stores scaled vfunc+0x50 result at +0xC0 and vfunc+0x60 result at +0xC4 of *outPtr; returns *outPtr.
long long MovementPathManagerAgentLoadedAreaMonitor::AddRestrictionsForRepath(void** outPtr /* src: GUESS (low) */) {
    SKD_FN(141227770);
    IMovementPathManagerAgent* self /* src: GUESS (low) */ = (IMovementPathManagerAgent*)this;
    char* ownerObj = *(char**)&((Struct_141227770_self*)self)[-1].movementState;  // src: GUESS (medium) back-adjusted owner pointer
    float scaledValue = ((IMovementState*)ownerObj)->DoGetMovementWidth();  // src: GUESS (medium) vfA result
    Struct_141227770_dest* dest = (Struct_141227770_dest*)*outPtr;  // src: GUESS (low)
    dest->agentRadius = scaledValue * 0.5f;
    char* ownerObj2 = *(char**)&((Struct_141227770_self*)self)[-1].movementState;  // src: GUESS (low)
    float rawValue = ((IMovementState*)ownerObj2)->DoGetMovementHeight();  // src: GUESS (medium) vfC result
    Struct_141227770_dest* dest2 = (Struct_141227770_dest*)*outPtr;  // src: GUESS (low)
    dest2->agentHeight = rawValue;
    return (long long)dest2;
}

// sub_1412277d0  name: MovementPathManagerAgentLoadedAreaMonitor::PathManagerUpdate  // src: FO4_PDB (MovementPathManagerAgentLoadedAreaMonitor::PathManagerUpdate, grow rv6 G2)
// sub_1412277d0: classify a path-edge query between two nodes; sets *outClass to 0 (none), 3 (fail).
void MovementPathManagerAgentLoadedAreaMonitor::PathManagerUpdate(Opaque_1412277d0_a2* a2, int* outClass /* src: GUESS (medium) */) {
    SKD_FN(1412277d0);
    MovementPathManagerAgentLoadedAreaMonitor* self /* src: GUESS (medium) */ = this;
    *outClass = 0;
    if (self->movementState) {
        Blob48 from;  // src: GUESS (medium)
        IMovementState* owner = (IMovementState*)*(char**)&((Struct_1412277d0_self_b*)self)[-1].movementState;  // src: GUESS (low)
        ((void (*)(void*, void*))(*(const IMovementState_vtbl**)owner)->DoGetPathingLocation)(owner, &from);
        Struct_1412277d0_aNode* fromNode = (Struct_1412277d0_aNode*)BSPathingLocation_GetCell((char*)&from);  // src: GUESS (low)
        Blob96 to;  // src: GUESS (medium)
        unsigned bits = 0x7F7FFFFF;  // src: GUESS (medium)
        float t = *(float*)&bits;  // src: GUESS (medium)
        if (BSPathingSolution_FindClosestPointOnVirtualPath((Path*)self->movementState, (Loc*)&from, (Loc*)&to, &t)) {
            int idxA = 0x7FFFFFFF;  // src: GUESS (medium)
            int idxB = 0x7FFFFFFF;  // src: GUESS (medium)
            BSPathingSolution_GetPrevAndNextNodeIndex((void*)self->movementState, t, &idxA, &idxB);
            int edgeKind = 2;  // src: GUESS (medium)
            Struct_1412277d0_path* path = (Struct_1412277d0_path*)self->movementState;  // src: GUESS (medium)
            int startIdx = path->startIndex;  // src: GUESS (medium)
            int endIdx = path->endIndex;  // src: GUESS (medium)
            if (startIdx != -1 && endIdx != -1 && idxA >= startIdx) {
                if (idxB == endIdx + 1)
                    edgeKind = 1;
                else if (idxB <= endIdx)
                    edgeKind = 0;
            }
            char* nodes = (char*)&path->nodes;  // src: GUESS (low)
            if (path->capacity >= 0)
                nodes = (char*)path->nodes;
            Struct_1412277d0_aNode* aNode = (Struct_1412277d0_aNode*)BSPathingLocation_GetCell((char*)ARRAY_ELEMENT(Struct_1412277d0_nodes2_el, nodes, (unsigned)idxA));  // src: GUESS (low)
            Struct_1412277d0_path* path2 = (Struct_1412277d0_path*)self->movementState;  // src: GUESS (low)
            char* nodes2 = (char*)&path2->nodes;  // src: GUESS (low)
            if (path2->capacity >= 0)
                nodes2 = (char*)path2->nodes;
            Struct_1412277d0_aNode* bNode = (Struct_1412277d0_aNode*)BSPathingLocation_GetCell((char*)ARRAY_ELEMENT(Struct_1412277d0_nodes2_el, nodes2, (unsigned)idxB));  // src: GUESS (low)
            if (!fromNode->endNode || !aNode->endNode || !bNode->endNode || !vc50(fromNode->endNode, aNode) || !vc50(fromNode->endNode, bNode)) {
                *outClass = 3;
            } else {
                int kind = edgeKind - 1;  // src: GUESS (low)
                void* endNode = 0;  // src: GUESS (low)
                if (kind == 0)
                    endNode = bNode->endNode;
                else if (kind == 1)
                    endNode = fromNode->endNode;
                if (endNode && vc40(endNode))
                    *outClass = 3;
            }
        }
    }
}

// sub_1412279b0  name: MovementPathManagerAgentLoadedAreaMonitor::ClearPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IMovementPathManagerAgent; 6 of 6 other functions with a known name in this slot have it; the LE vtable of the class too)
long long MovementPathManagerAgentLoadedAreaMonitor::ClearPath() {
    SKD_FN(1412279b0);
    // `this` is the IMovementPathManagerAgent sub-object at +0x18 (retail: MovementPathManagerAgentLoadedAreaMonitor's vtable for IMovementPathManagerAgent, slot 0x6); the object is `outer`
    MovementPathManagerAgentLoadedAreaMonitor* outer = reinterpret_cast<MovementPathManagerAgentLoadedAreaMonitor*>(reinterpret_cast<char*>(this) - 0x18);
    // +0x10 holds a refcounted pointer; it falls in the header's _pad_8 range, so offset access is kept.
    volatile long* refCounter = (*(volatile long**)&outer->pathingSolution);  // src: GUESS (medium)
    s64 prevCount = 0;  // src: GUESS (medium)
    if (refCounter) {
        // Clear the slot before dropping the reference.
        outer->pathingSolution = nullptr;
        prevCount = (unsigned int)_InterlockedExchangeAdd(refCounter, -1);
        if ((int)prevCount == 1) {
            // Last reference: tear down and free the object.
            BSPathingSolution_dtor((char*)refCounter);
            return ((long long (*)(void*, unsigned int))operator_delete_sized)((void*)refCounter, 0xb0);
        }
    }
    return prevCount;  // src: GUESS (low)
}

// sub_141227a70  name: MovementPathManagerAgentLoadedAreaMonitor::~MovementPathManagerAgentLoadedAreaMonitor  // src: GUESS (confidence: high) (resets vtables, releases refcounted member at +0x28, calls base dtor, conditionally frees self scala)
// Scalar deleting dtor for MovementPathManagerAgentLoadedAreaMonitor: resets vptrs, releases refcounted member at +0x28, base dtor, optional free.
MovementPathManagerAgentLoadedAreaMonitor* MovementPathManagerAgentLoadedAreaMonitor::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(141227a70);
    volatile long* refCount = (volatile long*)this->pathingSolution;  // src: GUESS (medium) +0x28 is not in the header
    (*(void**)this) = MovementPathManagerAgentLoadedAreaMonitor_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgentLoadedAreaMonitor_vftable_IMovementPathManagerAgent;
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
        BSPathingSolution_dtor((char*)refCount);
        operator_delete_sized((void*)refCount, 0xb0u);
    }
    this->MovementPathManagerAgent::Destruct();
    if (freeSelf & 1)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_141227a00  name: MovementPathManagerAgentLoadedAreaMonitor::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// sub_141227a00: tail-calls virtual slot +0x68 on writer with (writer, (char*)a1 + 0x28)
int64_t MovementPathManagerAgentLoadedAreaMonitor::SaveGame_141227a00(PathingStreamSaveGame* writer /* src: GUESS (high) */) {
    SKD_FN(141227a00);
    return ((int64_t (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(writer))->DoWritePathingSolution)(writer, &this->pathingSolution);
}

// sub_141227a20  name: MovementPathManagerAgentLoadedAreaMonitor::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// Forwards (reader, (char*)a1 + 0x28) to virtual function +0x70 on reader.
int64_t MovementPathManagerAgentLoadedAreaMonitor::LoadGame_141227a20(PathingStreamLoadGame* reader /* src: GUESS (high) */) {
    SKD_FN(141227a20);
    return ((int64_t (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadPathingSolution)(reader, &this->pathingSolution);
}

// sub_141227650  name: MovementPathManagerAgentLoadedAreaMonitor::GetLoadedAreaName  // src: GUESS (confidence: medium) (function-local static BSFixedString "Loaded Area Monitor")
// sub_141227650: function-local static "Loaded Area Monitor" accessor (thread-safe static init, guard 143351048).
// static
void* MovementPathManagerAgentLoadedAreaMonitor::GetLoadedAreaName() {
    SKD_FN(141227650);
    try {
        // Fast path: this thread's epoch has already seen the initialized static.
        if (MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_guard <= _Init_thread_epoch)
            return MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_static_data;
        crt_Init_thread_header(&MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_guard);
        if (MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_guard != -1)
            return MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_static_data;
        BSFixedString_ctor_b0f90(MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_static_data, "Loaded Area Monitor");
        crt_atexit(dtor_1417b74b0);
        crt_Init_thread_footer(&MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_guard);
        return MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName_static_data;
    } catch (...) {
        throw;
    }
}
