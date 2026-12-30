// BSScript__Internal__VirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VirtualMachine.h
#include "types/BSScript__IStackCallbackFunctor.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/NiRefObject.h"
#include "types/BSScript__IForEachScriptObjectFunctor.h"
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/BSScript__IObjectProcessor.h"
#include "types/BSScript__IFunction.h"
#include "types/Struct_1414b40e0.h"
#include "types/Struct_1414b3b50.h"
#include "types/SkyrimScript__Logger.h"
#include "types/Struct_14149bce0.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include "types/ScriptObjectHandleEntry.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IFreezeQuery.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__StackFrame.h"
#include "types/Struct_14149c7d0.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/Struct_141492010.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/BSMemStorage.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_1414b0890_begin_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414b0890_begin_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1414b2c00_tail: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414b2c00_tail {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414b4460_inRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414b4460_inRef {
    unsigned char _pad_0[0x8];
    void* typeName;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
};
}

namespace {
// Struct_1414b4e00_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414b4e00_self {
    unsigned char virtualMachine[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1414b5e10_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414b5e10_this {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1414b7160_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b7160_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b7160_arr_2) == 0x14, "Struct_1414b7160_arr_2 layout");
}

namespace {
// Struct_1414b4840_waitedOn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b4840_waitedOn {
    unsigned char _pad_0[0x28];
    unsigned int selfVariable;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b4840_waitedOn) == 0x2C, "Struct_1414b4840_waitedOn layout");
}

namespace {
// Struct_1414b4e00_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b4e00_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1414b4e00_base) == 0x76C, "Struct_1414b4e00_base layout");
}

namespace {
// Struct_1414b5820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b5820_self {
    unsigned char _pad_0[0x9390];
    unsigned int frozenStacks;  // 9390  src: GUESS (low) (field of BSScript__Internal__VirtualMachine)
};
static_assert(sizeof(Struct_1414b5820_self) == 0x9394, "Struct_1414b5820_self layout");
}

namespace {
// Struct_1414b7160_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b7160_elem {
    void* stack;                        // 00  src: GUESS (medium)
    unsigned char queryHolder[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b7160_elem) == 0x10, "Struct_1414b7160_elem layout");
}


namespace {
// Struct_1414b4460_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b4460_data_el {
    unsigned char queuedUnbind[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414b4460_data_el) == 0x10, "Struct_1414b4460_data_el layout");
}

namespace {
// Struct_1414b0220_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b0220_val {
    unsigned char _pad_0[0x6C];
    int isFrozen;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0220_val) == 0x70, "Struct_1414b0220_val layout");
}

namespace {
// Struct_1414b0a30_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b0a30_lock {
    unsigned char _pad_0[0x4];
    int lockCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0a30_lock) == 0x8, "Struct_1414b0a30_lock layout");
}

namespace {
// Struct_1414b1d20_range: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b1d20_range {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b1d20_range) == 0x14, "Struct_1414b1d20_range layout");
}

namespace {
// Struct_1414b3ca0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b3ca0_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b3ca0_vtbl) == 0x58, "Struct_1414b3ca0_vtbl layout");
}

namespace {
// Struct_1414b4460_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b4460_rec {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b4460_rec) == 0x10, "Struct_1414b4460_rec layout");
}

namespace {
// Struct_1414b4840_waitFrame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b4840_waitFrame {
    unsigned char _pad_0[0x28];
    unsigned int selfVariable;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b4840_waitFrame) == 0x2C, "Struct_1414b4840_waitFrame layout");
}

namespace {
// Struct_1414b7160_vm_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b7160_vm_2 {
    unsigned char _pad_0[0x92D8];
    unsigned int suspendQueueLock;  // 92D8  src: GUESS (medium)
    unsigned char _pad_92DC[0x24];
    unsigned int stacksLock;  // 9300  src: GUESS (low)
    unsigned char _pad_9304[0x68];
    unsigned int stackIdLock;  // 936C  src: GUESS (low)
    unsigned char _pad_9370[0x8];
    unsigned char unk9378[0x10];        // 9378  src: SHAPE (embedded object: address only)
    unsigned int unk9388;               // 9388
    unsigned char _pad_938C[0x54];
    unsigned int arraysLock;  // 93E0  src: GUESS (low)
    unsigned char _pad_93E4[0x24];
    unsigned int resetLock;  // 9408  src: GUESS (medium)
    unsigned char _pad_940C[0x14];
    unsigned int unk9420;  // 9420
    unsigned char _pad_9424[0x6C];
    unsigned int unbindQueueLock;  // 9490  src: GUESS (medium)
    unsigned char _pad_9494[0x44];
    char* stringTable;  // 94D8  src: GUESS (medium)
    unsigned char _pad_94E0[0x18];
    void* typeTable;  // 94F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b7160_vm_2) == 0x9500, "Struct_1414b7160_vm_2 layout");
}

namespace {
// Struct_1414b7160_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b7160_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b7160_arr) == 0xC, "Struct_1414b7160_arr layout");
}

namespace {
// Struct_1414b7160_second: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b7160_second {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b7160_second) == 0x10, "Struct_1414b7160_second layout");
}

namespace {
// Struct_1414b7c80_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b7c80_stream {
    unsigned char _pad_0[0x10];
    long long upStreamBuffer;  // 10  // src: FO4_PDB (confidence: medium) (BSStorage::upStreamBuffer)
};
static_assert(sizeof(Struct_1414b7c80_stream) == 0x18, "Struct_1414b7c80_stream layout");
}

namespace {
// Struct_1414b8dd0_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b8dd0_lock {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b8dd0_lock) == 0x8, "Struct_1414b8dd0_lock layout");
}

namespace {
// Struct_1414b8fa0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b8fa0_self_2 {
    unsigned char _pad_0[0x8208];
    unsigned char queueSpinLock[0x10C8];      // 8208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int suspendQueueLock;               // 92D0  src: GUESS (low)
    unsigned char _pad_92D4[0x24];
    unsigned int stacksLock;  // 92F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b8fa0_self_2) == 0x92FC, "Struct_1414b8fa0_self_2 layout");
}

namespace {
// Struct_1414b8fa0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b8fa0_ptr {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x24];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1414b8fa0_ptr) == 0x84, "Struct_1414b8fa0_ptr layout");
}

namespace {
// Struct_1414cd4a0_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cd4a0_lock {
    unsigned char _pad_0[0x4];
    unsigned int lockCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cd4a0_lock) == 0x8, "Struct_1414cd4a0_lock layout");
}

namespace {
// Struct_1414b0e40_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b0e40_lock {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x3];           // 01  src: SHAPE (embedded object: address only)
    unsigned char lockCount[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0e40_lock) == 0x8, "Struct_1414b0e40_lock layout");
}

namespace {
// Struct_1414b1050_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b1050_lockWord {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b1050_lockWord) == 0x8, "Struct_1414b1050_lockWord layout");
}

namespace {
// Struct_1414b18e0_lockp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b18e0_lockp {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b18e0_lockp) == 0x8, "Struct_1414b18e0_lockp layout");
}

namespace {
// Struct_1414b2a80_lockA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b2a80_lockA {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b2a80_lockA) == 0x8, "Struct_1414b2a80_lockA layout");
}

namespace {
// Struct_1414b2c00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b2c00_node {
    unsigned char _pad_0[0x10];
    char* parentTypeInfo;  // 10  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1414b2c00_node) == 0x18, "Struct_1414b2c00_node layout");
}

namespace {
// Struct_1414b54d0_lockWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b54d0_lockWord {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b54d0_lockWord) == 0x8, "Struct_1414b54d0_lockWord layout");
}

namespace {
// Struct_1414b8b80_recursiveLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b8b80_recursiveLock {
    unsigned char _pad_0[0x4];
    unsigned char lockCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b8b80_recursiveLock) == 0x8, "Struct_1414b8b80_recursiveLock layout");
}

namespace {
// Struct_1414b4e00_cur: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSScript::ObjectTypeInfo, field names from there)
struct Struct_1414b4e00_cur {
    long _refCount;  // 00
    unsigned char _pad_4[0x4];
    int typeName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b4e00_cur) == 0xC, "Struct_1414b4e00_cur layout");
}

namespace {
// Struct_1414b4e00_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b4e00_head {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b4e00_head) == 0x18, "Struct_1414b4e00_head layout");
}

namespace {
// Struct_1414b0890_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b0890_begin {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414b0890_begin) == 0x8, "Struct_1414b0890_begin layout");
}

// Opaque_1414b0e40_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b0e40_mgr;

// Opaque_1414b18e0_scopedRoot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b18e0_scopedRoot;

// Opaque_1414b1ff0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b1ff0_ctx;

namespace {
// Struct_1414b7c80_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b7c80_cursor {
    short marker;                        // 00  src: GUESS (low)
    unsigned char unk02[0x6];           // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b7c80_cursor) == 0x8, "Struct_1414b7c80_cursor layout");
}

namespace {
struct Struct_1414b0c30_idNode;
struct Struct_1414b0e40_node;
struct Struct_1414b1050_node;
}

// Opaque_1414b1ff0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b1ff0_key;

// Opaque_1414b3630_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b3630_singleton;

// Opaque_1414b3730_defaultValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b3730_defaultValue;

// Opaque_1414b3ca0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b3ca0_src;

// Opaque_1414b54d0_heapPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b54d0_heapPtr;

// Opaque_1414b54d0_keyCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b54d0_keyCopy;

// Opaque_1414b5820_heapPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b5820_heapPtr;

// Opaque_1414b5e10_prev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b5e10_prev;

// Opaque_1414b7160_t0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b7160_t0;

// Opaque_1414b7160_t1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b7160_t1;

// Opaque_1414b8b80_prev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b8b80_prev;

// Opaque_1414b8eb0_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b8eb0_tlsBase;

namespace {
// Struct_1414b0220_curItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b0220_curItem {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0220_curItem) == 0x10, "Struct_1414b0220_curItem layout");
}

namespace {
// Struct_1414b0220_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b0220_v {
    unsigned char _pad_0[0x68];
    int unk68;                          // 68
    int isFrozen;                          // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0220_v) == 0x70, "Struct_1414b0220_v layout");
}

namespace {
// Struct_1414b0c30_idNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b0c30_idNode {
    int typeID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1414b0c30_idNode* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0c30_idNode) == 0x18, "Struct_1414b0c30_idNode layout");
}

namespace {
// Struct_1414b0e40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b0e40_node {
    int typeID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char typeName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1414b0e40_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0e40_node) == 0x18, "Struct_1414b0e40_node layout");
}

namespace {
// Struct_1414b1050_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b1050_node {
    int typeID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char typeName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1414b1050_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b1050_node) == 0x18, "Struct_1414b1050_node layout");
}

namespace {
// Struct_1414b2a80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b2a80_node {
    unsigned char _pad_0[0x18];
    unsigned char flags;  // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414b2a80_node) == 0x20, "Struct_1414b2a80_node layout");
}

namespace {
// Struct_1414b7c80_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b7c80_dest {
    unsigned char _pad_0[0x10];
    void* writePosition;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b7c80_dest) == 0x18, "Struct_1414b7c80_dest layout");
}

namespace {
// Struct_1414b8fa0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b8fa0_p {
    unsigned char _pad_0[0x58];
    unsigned int stackState;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    unsigned int stackId;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1414b8fa0_p) == 0x88, "Struct_1414b8fa0_p layout");
}

namespace {
// Struct_1414b0220_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b0220_item {
    unsigned int _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0220_item) == 0x10, "Struct_1414b0220_item layout");
}

namespace {
// Struct_1414b0890_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b0890_data {
    unsigned char _pad_0[0x8];
    Struct_1414b0890_begin* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0890_data) == 0x10, "Struct_1414b0890_data layout");
}

namespace {
// Struct_1414b0c30_nameNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b0c30_nameNode {
    long long name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1414b0c30_nameNode* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b0c30_nameNode) == 0x18, "Struct_1414b0c30_nameNode layout");
}

namespace {
// Struct_1414b3730_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b3730_container {
    unsigned int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b3730_container) == 0x10, "Struct_1414b3730_container layout");
}

namespace {
// Struct_1414b2290_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b2290_entry {
    void* name;                        // 00  src: GUESS (medium)
    void* typeObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b2290_entry) == 0x18, "Struct_1414b2290_entry layout");
}

namespace {
// Struct_1414b1ff0_newRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b1ff0_newRec {
    unsigned int _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned long long parentTypeInfo;           // 10  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char docString[0x8];           // 18  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned int linkedValid;                 // 20  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned int initialValueCount;                 // 24  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned int emptyStateMemberFunctionCount;                 // 28  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_2C[0x4];
    unsigned long long data;  // 30  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1414b1ff0_newRec) == 0x38, "Struct_1414b1ff0_newRec layout");
}

namespace {
// Struct_1414b7160_vm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b7160_vm {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x60];
    void* unk68;  // 68
    unsigned char _pad_70[0x178];
    unsigned char unk1E8[0x90F8];       // 1E8  src: SHAPE (embedded object: address only)
    void* unk92E0;                      // 92E0
    void* unk92E8;                      // 92E8
    void* unk92F0;                      // 92F0
    void* unk92F8;                      // 92F8
    unsigned char _pad_9300[0x80];
    unsigned int unk9380;  // 9380
    unsigned char _pad_9384[0x8C];
    void* unk9410;                      // 9410
    unsigned int unk9418;               // 9418
    unsigned char _pad_941C[0x94];
    unsigned short unk94B0;  // 94B0
    unsigned char _pad_94B2[0x6];
};
static_assert(sizeof(Struct_1414b7160_vm) == 0x94B8, "Struct_1414b7160_vm layout");
}

namespace {
// Struct_1414b8fa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414b8fa0_self {
    unsigned char _pad_0[0x60];
    void* context;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x178];
    unsigned char funcQueueLock[0x8038];       // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* queueHead;                      // 8218  src: GUESS (medium)
    unsigned char _pad_8220[0x8];
    void* overflowQueue;  // 8228  src: GUESS (medium)
    unsigned char _pad_8230[0x8];
    unsigned int count;  // 8238  src: GUESS (low)
    unsigned char _pad_823C[0x109C];
    void* stacksToResume;                      // 92D8  src: GUESS (low)
    void* resumeOverflow;                      // 92E0  src: GUESS (low)
    void* stacksToSuspend;                      // 92E8  src: GUESS (low)
    void* suspendOverflow;                      // 92F0  src: GUESS (low)
    unsigned char _pad_92F8[0x14];
    unsigned int stackCapacity;  // 930C  src: GUESS (medium)
    unsigned char _pad_9310[0x18];
    void* table;  // 9328  src: GUESS (low)
};
static_assert(sizeof(Struct_1414b8fa0_self) == 0x9330, "Struct_1414b8fa0_self layout");
}
extern "C" float DAT_141b5be10;
extern "C" float DAT_1417ed69c;
struct BSStringPool__Entry;
extern "C" float DAT_1418c1514;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned kind);  // 141499d90
extern "C" void BSScript_Internal_VirtualMachine_ProcessResetQueue(char* self, float budget);  // 1414bb2c0
extern "C" void BSScript_Internal_VirtualMachine_ProcessArrayCleanup(char* self, float budget);  // 1414bbf00
extern "C" void BSScript_Internal_VirtualMachine_ProcessObjectCleanup(BSScript__Internal__VirtualMachine* self, float budget, int* out1);  // 1414bc120
extern "C" bool BSScript_Internal_VirtualMachine_AllStacksFrozen(BSScript__Internal__VirtualMachine* self);  // 1414bd7d0
extern "C" void sub_1414c9880(char* self, char releaseHolder);
extern "C" long long sub_1414c9b60(char* self);
extern "C" void sub_1414ca970(char* self, int* stats);
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" int* __cdecl _errno(void);
extern "C" void __cdecl _invalid_parameter_noinfo(void);
namespace {

__forceinline void UnlockSpinLock(unsigned* lock) noexcept {
    if (lock) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
}

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() noexcept {
        UnlockSpinLock(lock);
    }
};

struct RawSpinLockGuard {
    unsigned* lock;
    __forceinline RawSpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~RawSpinLockGuard() noexcept {
        UnlockSpinLock(lock);
    }
};

struct ObjPtr {
    volatile long* p;
    __forceinline ObjPtr() noexcept : p(nullptr) {}
    __forceinline ~ObjPtr() noexcept {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct ScatterEntry {
    uint64_t key;
    void* val;
    ScatterEntry* next;
};

}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSScript_Internal_CodeTasklet_Process(void* p);  // 1414ce660
namespace {
struct Hdr {
    void* p[2];
    unsigned cap;
};
// ONE retail BSScrapArray: head {allocator, data} [rsp+0x38], capacity [rsp+0x48], size part [rsp+0x50] = +0x18
// (0x1414b08c2..8d1; the size part was a separate guard object below the head)
struct ScrapGuard {
    Hdr hh;
    unsigned v[2];
    ScrapGuard() {
        hh.p[0] = 0;
        hh.p[1] = 0;
        hh.cap = 0;
        BSTArrayBase_ctor((char*)v);
    }
    ~ScrapGuard() {
        BSTArrayBase_dtor_e0ca0(v);
    }
};
static_assert(offsetof(ScrapGuard, v) == 0x18, "scrap array size part");
}
extern "C" void BSScript_FormatError_9b120(char* src, unsigned kind, void* out, unsigned outSize);  // 14149b120
extern "C" void BSTHashMap_GetAt_c9f60(char* self, int* a, void* b);  // 1414c9f60
extern "C" void BSScript_FormatError_9ab10(long long param_1, char* param_2, unsigned param_3, char* param_4, unsigned param_5);  // 14149ab10
extern "C" void BSScript_Stack_Dtor(char* self);  // 14149e350
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSTScatterTable_SetAt_c56a0(char* self, long long* key, int* id, char* tmp);  // 1414c56a0
extern "C" void BSTScatterTable_Insert_c5500(char* self, int* id, long long* key, char* tmp);  // 1414c5500
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char BSScript_Internal_VirtualMachine_GetObjectTypeImpl(BSScript__Internal__VirtualMachine* self, void** key, volatile long** slot);  // 1414bc440
namespace {
// Scope guard: releases the BSFixedString-like handle (sub_140eb1100) on exit.
struct Hnd {
    void* p;
    ~Hnd() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
struct TagScope_1414b0f80 {
    unsigned old;
    __forceinline TagScope_1414b0f80(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b0f80() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1414b0f80 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b0f80(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b0f80() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}
extern "C" unsigned char BSTHashMap_GetAt_ca0d0(clib::BSTScatterTable* self, void** key, volatile long** ref);  // 1414ca0d0
namespace {
struct TagScope_1414b11e0 {
    unsigned old;
    __forceinline TagScope_1414b11e0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b11e0() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1414b11e0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b11e0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b11e0() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}
extern "C" unsigned char BSTHashMap_Find_ca030(void* map /* src: GUESS (medium) */,
                                               unsigned long long* key /* src: GUESS (medium) */,
                                               int* status /* src: GUESS (low) */);
namespace {
struct TagScope_1414b1300 {
    unsigned old;
    __forceinline TagScope_1414b1300(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b1300() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1414b1300 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b1300(unsigned* l /* src: GUESS (medium) */) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b1300() {
        unsigned* l = lock;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}
namespace {

struct Node {
    volatile long refCount;
    uint32_t pad04;
    uint64_t key;
    Node* parent;
};

__forceinline void ReleaseNode(Node* p) {
    if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
        operator_delete_sized(p, 0x38);
    }
}

struct NodePtr {
    Node* p;
    __forceinline NodePtr() : p(nullptr) {}
    __forceinline NodePtr(Node* n) : p(n) {
        if (n)
            _InterlockedIncrement(&n->refCount);
    }
    __forceinline ~NodePtr() {
        if (p)
            ReleaseNode(p);
    }
    __forceinline void Reset() {
        Node* old = p;
        if (old) {
            p = nullptr;
            ReleaseNode(old);
        }
    }
    __forceinline NodePtr& operator=(Node* n) {
        if (n != p) {
            Node* old = p;
            p = n;
            if (n)
                _InterlockedIncrement(&n->refCount);
            if (old)
                ReleaseNode(old);
        }
        return *this;
    }
};

struct SpinLockGuard_1414b15b0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b15b0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b15b0() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct TagScope_1414b15b0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1414b15b0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1414b15b0() {
        *slot = old;
    }
};

struct Bucket {
    uint64_t key;
    uint64_t val;
    Bucket* next;
};

}
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_1414b18e0 {
    unsigned* slot;
    unsigned old;
    TagScope_1414b18e0(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_1414b18e0() { *slot = old; }
};
}
namespace {
struct RefRelease {
    char* p;  // src: GUESS (medium)
    volatile long* rc;  // src: GUESS (medium)
    RefRelease(char* owner /* src: GUESS (medium) */) : p(owner), rc((volatile long*)(owner + 8)) {
        if (owner)
            _InterlockedIncrement(rc);
    }
    ~RefRelease() {
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" bool BSScript_Internal_VirtualMachine_CreateArrayImpl(BSScript__Internal__VirtualMachine* self, long long* a2, unsigned a3, volatile int** slot);  // 1414bd670
namespace {
// sub_1401b4d80 is BSRecursiveLock::Lock; the destructor releases the recursive lock.
struct SpinLockGuard_1414b1de0 {
    volatile unsigned* lock;
    __forceinline SpinLockGuard_1414b1de0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b1de0() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};
}
namespace {
struct LockRelease {
    char* v8;
    ~LockRelease() {
        if (v8) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)v8)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v8)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v8)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v8)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v8)->lockCount);
                }
            }
        }
    }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void BSTHashMap_Insert_c5840(void* table, void* key, void** val, void* scratch);  // 1414c5840
extern "C" unsigned char BSScript_ObjectTypeInfo_BindNativeFunction(void* rec, void* apFunction, long long arErrorLogger);  // 141494c60
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
namespace {
struct TagScope_1414b1ff0 {
    unsigned old;  // src: GUESS (medium) saved previous alloc tag
    TagScope_1414b1ff0(unsigned v /* src: GUESS (medium) new alloc tag */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1414b1ff0() { core1_tlsAllocTag = old; }
};

__forceinline void ReleaseRecord(volatile long* rec /* src: GUESS (medium) ref-counted record */) {
    if (_InterlockedExchangeAdd(rec, -1) == 1) {
        ((BSScript__ObjectTypeInfo*)rec)->Destruct_141491e00();
        operator_delete_sized((void*)rec, 0x38);
    }
}
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSFixedString_write(void** fs, const char* s);  // 140eb1120
extern "C" char BSScript_ObjectTypeInfo_GetStaticFunction(Struct_141492010* container, void** handleKey, void** outRef, char strict);  // 141492470
extern "C" char BSScript_ObjectTypeInfo_GetStateFunction(Struct_141492010* type, void* const* stateName, void* const* fnName, void** out, bool flag);  // 1414928d0
extern "C" void* DAT_1433d3aa8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct FS {
    void* p;
    FS(const char* s) { BSFixedString_ctor_b0f90((char**)&p, s); }
    FS(void* const* src) { BSFixedString_ctor_b1040(&p, src); }
    ~FS() { BSFixedString_Release((clib::BSFixedString*)&p); }
};
struct Ref {  // intrusive counted type (count at +0, size 0x38)
    int* p;
    ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
                operator_delete_sized(p, 0x38);
            }
        }
    }
};
struct Obj {  // counted object (count at +8) with a virtual deleting dtor in slot 0
    void** p;
    ~Obj() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
struct Lock {
    unsigned* p;
    Lock(unsigned* l) {
        p = l;
        BSRecursiveLock_Lock(l, 0);
    }
    ~Lock() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}
extern "C" bool BSTHashMap_GetAt_ca280(clib::BSTScatterTable* obj, unsigned long long* in, unsigned long long* out);  // 1414ca280
extern "C" void BSScript_Object_ReleaseHeld(void** holder);  // 140383b70
// BSScript::Object::ReleaseHeld
namespace {
struct RecLockGuard {
    char* p;
    __forceinline ~RecLockGuard() {
        char* lockRec = p;  // src: GUESS (medium)
        if (lockRec) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockRec)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockRec)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockRec)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount);
                }
            }
        }
    }
};
}
namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}
extern "C" unsigned char HashTable_FindAndErase(char* self, u64* key_ptr, int* out_value);  // 1414ccf20
extern "C" void BSScript_Object_SetHandle(char* lock, void* newPtr);  // 14148fb60
extern "C" char BSTScatterTable_Insert_c6220(void* tbl, unsigned long long* key, void* arr1, void* arr2);  // 1414c6220
extern "C" void BSScript_Object_ClearObjectVariables(unsigned long long self);  // 14148fa10
extern "C" void MemoryManager_Deallocate_de6a0(void* self, void* p, bool aligned);  // 140cde6a0
namespace {

// small array of tagged (low bit) pointers: size, then an inline slot (size == 1) or a heap buffer pointer (size > 1)
struct SmallArr {
    unsigned size;
    unsigned pad;
    unsigned long long data;
};

struct AutoLock {
    unsigned* lock;
    __forceinline AutoLock(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~AutoLock() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

__forceinline void FreeBuf(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, p, false);
}

// release elements (size > 1: buffer entries, then the buffer itself)
__forceinline void ReleaseMany(SmallArr& a) {
    for (unsigned i = 0; i < a.size; ++i) {
        unsigned long long* p = (unsigned long long*)a.data + i;
        *p &= ~1ull;
        BSScript_Object_ReleaseHeld((void**)p);
    }
    FreeBuf((void*)a.data);
}

}
extern "C" void sub_14148f3c0(void* node);
extern "C" unsigned sub_1414c2610(clib::BSTArray<void>* self, BSScript__Object* item);
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* self);  // 140385410
extern "C" void* BSScript_Object_GetHandle(char* self);  // 14148e250
extern "C" unsigned BSScript_Object_IncRef(BSScript__Object* self);  // 14148eeb0
extern "C" void BSScript_ObjectBindPolicy_BindObject(char* self, void* a2, void* a3);  // 141489b40
namespace {
struct Owner {
    volatile long refCount;
    unsigned pad4;
    const char* name;
};

struct Rec {
    void* s0;
    void* s1;
    unsigned f10;
    unsigned f14;
    unsigned mode;
    unsigned pad1c;
    void* p20;
    void* p28;
    unsigned f30;
    unsigned f34;
    void* s38;
};
}
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" char BSScript_Internal_VirtualMachine_GetProperty(void* a1, Owner** owner, const char* memberName, void* a4, Rec* outRec);  // 1414b9360
extern "C" char vtbl_141b29dd0[];
namespace {
struct TagScope_1414b3300 {
    unsigned old;
    __forceinline TagScope_1414b3300() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    __forceinline ~TagScope_1414b3300() { core1_tlsAllocTag = old; }
};

struct FixedStr {
    void* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040(&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline explicit FixedStr(const char* s) {
        BSFixedString_ctor_b0f90((char**)&data, s);
        if (!s) {
            BSFixedString_assign_b11e0((char**)&data, (char**)InputEvent_QUserEvent_7eed0());
        }
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct TypePtr {
    Owner* p;
    __forceinline explicit TypePtr(Owner* o) : p(nullptr) {
        if (o) {
            _InterlockedIncrement(&o->refCount);
            p = o;
        }
    }
    __forceinline ~TypePtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct PropInfo {
    FixedStr s0;
    FixedStr s1;
    unsigned f10;
    unsigned f14;
    unsigned mode;
    unsigned pad1c;
    RefPtr p20;
    RefPtr p28;
    unsigned f30;
    unsigned f34;
    FixedStr s38;

    __forceinline PropInfo()
        : s0(), s1(), f10(0), f14(0), mode(0), p20(), p28(), f30(0xFFFFFFFFu), f34(0), s38() {}
};

struct ZeroArgs {
    void* vtbl;
    __forceinline ZeroArgs() : vtbl(vtbl_141b29dd0) {}
    __forceinline ~ZeroArgs() { BSScript_IFunctionArguments_dtor(&vtbl); }
};
}
struct Rec_1414b3630;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Object_Dtor(BSScript__Object* self);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableCount(void* node);  // 141492b90
namespace {
struct RefGuard {
    volatile long* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            ((void (*)(__int64 aw1, unsigned int size))operator_delete_sized)((__int64)p, 0x38);
        }
    }
};
}
namespace {
struct LockRel {
    unsigned* lk;  // src: GUESS (high) lock word pointer
    unsigned* ret;  // src: GUESS (medium) out-param receiving the thread id / CAS result
    ~LockRel() {
        unsigned* lockWord = lk;  // src: GUESS (medium) local alias of lk
        if (lockWord) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();  // src: GUESS (high) owner thread id
            *ret = tid;
            if (lockWord[0] == tid) {
                if (lockWord[1] == 1) {
                    lockWord[0] = 0;
                    _mm_mfence();
                    *ret = _InterlockedCompareExchange((volatile long*)(lockWord + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockWord + 1));
                }
            }
        }
    }
};
}
namespace {
struct ScrapArray_1414b3ca0;
struct Variant;
}
namespace {
struct Variant_1414b3ca0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_1414b3ca0* v);  // 141491a00
extern "C" bool BSScript_Internal_VirtualMachine_QueueFunctionCall(char* self, char* block, char** ctlSlot);  // 1414b98f0
extern "C" char* RawFuncCallQuery_ctor(char* self, int a2, volatile long** sharedRef, void* const* a4, unsigned long long* a5, char* inArray);  // 1414c65a0
namespace {

struct TypePtr_1414b3ca0 {
    void* p;
    __forceinline TypePtr_1414b3ca0() : p(nullptr) {}
};

struct Variant_1414b3ca0 {
    TypePtr_1414b3ca0 type;
    unsigned long long data;
    __forceinline Variant_1414b3ca0() : type() {
        *(volatile unsigned int*)&type.p = 0;
        data = 0;
    }
    __forceinline ~Variant_1414b3ca0() {
        BSScript_Variable_Cleanup(this);
    }
};

struct ScrapAllocBase {
    void* heap;
    Variant_1414b3ca0* data;
    unsigned int cap;
    __forceinline ScrapAllocBase() : heap(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapAllocBase() {}
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ScrapArray_1414b3ca0 : ScrapAllocBase, ArrayBase {
    __forceinline ScrapArray_1414b3ca0() : ScrapAllocBase(), ArrayBase() {}
    __forceinline ~ScrapArray_1414b3ca0() {
        Variant_1414b3ca0* p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                for (unsigned long long i = n; i != 0; --i, ++p) {
                    p->~Variant_1414b3ca0();
                }
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
    }
};

struct TypeInfoObj {
    volatile long refCount;
    char pad[0x34];
    __forceinline ~TypeInfoObj() { BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};

struct TypeInfoPtr {
    TypeInfoObj* p;
    __forceinline TypeInfoPtr() : p(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        TypeInfoObj* o = p;
        if (o && _InterlockedExchangeAdd(&o->refCount, -1) == 1) {
            delete o;
        }
    }
};

struct StackObj {
    volatile long refCount;
    char pad[0x9c];
    __forceinline ~StackObj() { BSScript_Stack_Dtor((char*)this); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};

struct StackPtr {
    StackObj* p;
    __forceinline StackPtr() : p(nullptr) {}
    __forceinline ~StackPtr() {
        StackObj* o = p;
        if (o && _InterlockedExchangeAdd(&o->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct RefObj_1414b3ca0 {
    Struct_1414b3ca0_vtbl* vtbl;
    volatile long refCount;
};

struct RefPtr_1414b3ca0 {
    RefObj_1414b3ca0* p;
    __forceinline RefPtr_1414b3ca0() : p(nullptr) {}
    __forceinline explicit RefPtr_1414b3ca0(RefObj_1414b3ca0* o) : p(o) {
        if (o) _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~RefPtr_1414b3ca0() {
        RefObj_1414b3ca0* o = p;
        if (o && _InterlockedExchangeAdd(&o->refCount, -1) == 1) {
            ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};

struct QueuedCall {
    char data[0x50];
    static void* operator new(size_t s) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline QueuedCall(int a2, volatile long** a3, void* const* a4, unsigned long long* a5, char* a6) {
        RawFuncCallQuery_ctor((char*)this, a2, a3, a4, a5, a6);
    }
};

}
struct Rec_1414b3ff0;
struct Rec_1414b4460;
extern "C" unsigned sub_1414c8ca0(char* array, char* entry);
namespace {

struct RecPtr {
    char* p;
    __forceinline RecPtr() : p(nullptr) {}
    __forceinline ~RecPtr() {
        char* v = p;
        if (v && !((BSScript__Object*)v)->DecRef()) {
            ((BSScript__Object*)v)->Dtor();
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, v, false);
        }
    }
    __forceinline void assign(char* np) {
        char* old = p;
        if (np != old) {
            if (np)
                ((BSScript__Object*)np)->IncRef();
            p = np;
            ((BSScript__Object*)old)->ReleaseAndFree();
        }
    }
};

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~LockGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct RefObj_1414b4460 {
    volatile long refCount;
    unsigned pad;
    void* key;
};

struct RefGuard_1414b4460 {
    RefObj_1414b4460* p;
    __forceinline RefGuard_1414b4460() : p(nullptr) {}
    __forceinline ~RefGuard_1414b4460() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            operator_delete_sized(p, 0x38);
        }
    }
};

struct TagScope_1414b4460 {
    unsigned old;
    __forceinline TagScope_1414b4460(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b4460() {
        core1_tlsAllocTag = old;
    }
};

struct EntryPair {
    void* p;
    unsigned count;
    unsigned pad;
    __forceinline EntryPair(char* rec) {
        p = rec;
        if (rec)
            ((BSScript__Object*)rec)->IncRef();
        count = 1;
    }
    __forceinline ~EntryPair() {
        BSScript_Object_ReleaseHeld(&p);
    }
};

struct ArraySlot {
    char* rec;
    unsigned count;
    unsigned pad;
};

}
namespace {
struct LockGuard_1414b4770 {
    char* lock;  // src: GUESS (medium) lock word base, set in the owning function
    ~LockGuard_1414b4770() {
        char* lockWord = lock;  // src: GUESS (medium) same address as lock
        if (lockWord) {
            _mm_lfence();
            if (*(volatile unsigned long*)lockWord == GetCurrentThreadId()) {
                if (*(volatile long*)(lockWord + 4) == 1) {
                    *(volatile unsigned long*)lockWord = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockWord + 4), 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)(lockWord + 4));
            }
        }
    }
};
}
namespace {
struct Rec_1414b4840;
}
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSTScatterTable_Remove_ccc00(char* self, int* keyPtr);  // 1414ccc00
namespace {

struct SpinLockGuard_1414b4840 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b4840(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b4840() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    *lock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct StackPtr_1414b4840 {
    volatile long* p;
    __forceinline StackPtr_1414b4840() : p(nullptr) {}
    __forceinline ~StackPtr_1414b4840() {
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                BSScript_Stack_Dtor((char*)p);
                operator_delete_sized((void*)p, 0xA0);
            }
        }
    }
};

struct ObjPtr_1414b4840 {
    char* p;
    __forceinline ObjPtr_1414b4840(char* v) : p(v) {
        if (p) {
            ((BSScript__Object*)p)->IncRef();
        }
    }
    __forceinline ~ObjPtr_1414b4840() {
        if (p && !((BSScript__Object*)p)->DecRef()) {
            ((BSScript__Object*)p)->Dtor();
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, p, false);
        }
    }
};

struct TagScope_1414b4840 {
    unsigned old;
    __forceinline TagScope_1414b4840(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b4840() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" long long sub_1414cb0a0(void* p /* src: GUESS (low) */, void* a2 /* src: GUESS (low) */);
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_1414b4c30 {
    unsigned* slot;  // src: GUESS (medium) (points at the TLS tag word)
    unsigned old;  // src: GUESS (medium) (tag value saved on entry)
    explicit TagScope_1414b4c30(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_1414b4c30() { *slot = old; }
};
}
extern "C" long long sub_1414cda10(char* target /* src: GUESS (low) */, void* arg /* src: GUESS (medium) */);
namespace {
__forceinline unsigned* TlsTagWord() {
    char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium)
    return (unsigned*)(tls + 0x768);
}
struct TagScope_1414b4ca0 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1414b4ca0(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1414b4ca0() { *slot = old; }
};
}
extern "C" int64_t sub_1414cdb90(void* self, void* a2) throw(...);
namespace {
struct TagScope_1414b4d70 {
    unsigned old;  // src: GUESS (medium) (saved previous TLS tag)
    __forceinline TagScope_1414b4d70(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b4d70() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct TlsRestore {
    int* p;
    int v;
    ~TlsRestore() { *p = v; }
};
}
namespace {
struct TagScope_1414b4fb0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1414b4fb0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1414b4fb0() {
        *slot = old;
    }
};

struct Node_1414b4fb0 {
    volatile long rc;
    unsigned pad;
    char payload[8];
    Node_1414b4fb0* next;
};

struct NodePtr_1414b4fb0 {
    Node_1414b4fb0* p;
    __forceinline NodePtr_1414b4fb0(Node_1414b4fb0* n) : p(0) {
        if (n) {
            _InterlockedIncrement(&n->rc);
            p = n;
        }
    }
    __forceinline ~NodePtr_1414b4fb0() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
                ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
                ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x38);
            }
        }
    }
    __forceinline void assign_1414b4fb0(Node_1414b4fb0* n) {
        if (n != p) {
            Node_1414b4fb0* old = p;
            if (n)
                _InterlockedIncrement(&n->rc);
            p = n;
            if (old) {
                if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                    ((BSScript__ObjectTypeInfo*)old)->Destruct_141491e00();
                    ((void (*)(void*, unsigned))operator_delete_sized)(old, 0x38);
                }
            }
        }
    }
};
}
extern "C" unsigned char BSScript_Object_GetInUse(void* p);  // 14148f010
namespace {
struct TagScope_1414b5820 {
    unsigned* slot;
    unsigned old;
    TagScope_1414b5820(unsigned* s) : slot(s), old(*s) { *s = 0x16; }
    ~TagScope_1414b5820() { *slot = old; }
};
}
extern "C" void* BSScript_Object_ctor(void* a, void** b, void* c, int d);  // 14148f060
extern "C" void BSScript_Object_Construct(void* p);  // 14148f420
namespace {
struct TagScope_1414b5e10 {
    int* p;
    int old;
    TagScope_1414b5e10(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope_1414b5e10() { *p = old; }
};
}
namespace {
struct MemoryManager;
struct IAllocatorFunctor_1414b7160;
struct Rec_1414b7160;
struct Store;
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" char* AllocateFromScrapHeap(void* a, unsigned b);  // 140ce3f70
extern "C" bool CompiledScriptLoader_ReadStringTable(char** strtab, Store* store, int mode);  // 1414aa500
extern "C" void BSScript_CompiledScriptLoader_FreeStringTable(char** strtab);  // 1414aa8c0
extern "C" bool BSScript_Internal_ReadableTypeTable_Init(void* typtab, BSMemStorage* store, char* vm, char* vmbase);  // 1414ab9c0
extern "C" void sub_1414ac200(void** self);
extern "C" unsigned char BSScript_Internal_VirtualMachine_SuspendStack(char* self, volatile long* stackRef, void** queryHolder);  // 1414bc7c0
extern "C" bool BSScript_Internal_VirtualMachine_LoadObjectTable(char* self, BSMemStorage* stream, void* a3, int* count, bool* okFlag);  // 1414be790
extern "C" bool BSScript_Internal_VirtualMachine_LoadArrayTable(char* vm, BSMemStorage* aStorage, unsigned int* aruiArrayCount, bool* arbDataValid);  // 1414bfab0
extern "C" bool BSScript_Internal_VirtualMachine_LoadStackTable(char* self, BSMemStorage* saveFile, unsigned int* outStackCount, bool* a4);  // 1414c0150
extern "C" bool BSScript_Internal_VirtualMachine_LoadObjects(char* self, BSMemStorage* a2, unsigned count, char* a4, char* a5);  // 1414c0b60
extern "C" bool BSScript_Internal_VirtualMachine_LoadArrays(char* self, BSMemStorage* stream, unsigned int count, bool* loadedOk);  // 1414c0eb0
extern "C" bool BSScript_Internal_VirtualMachine_LoadStacks(char* vm, BSMemStorage* akStorage, unsigned int auiStackCount, bool* arbDataValid);  // 1414c11e0
extern "C" bool BSScript_Internal_VirtualMachine_LoadFuncMsgQueue(char* self, BSMemStorage* stream, uint8_t* outOk);  // 1414c1870
extern "C" bool BSScript_Internal_VirtualMachine_LoadQueuedUnbindArray(char* self, BSMemStorage* stream, bool* keepGoing);  // 1414c1c60
extern "C" bool BSScript_Internal_VirtualMachine_LoadSuspendQueue(char* vm, BSMemStorage* stream, void* a3, char* a4, bool* outValid);  // 1414c1fe0
extern "C" void sub_1414c2a20(void* array, void* tree, bool isMoving);
extern "C" int ReadUInt32Endian_c50d0(BSMemStorage* self, unsigned int* outValue);  // 1414c50d0
extern "C" void BSScrapArray_Clear_c6a10(char* self);  // 1414c6a10
extern "C" void sub_1414c6f20(char* self);
namespace {

struct SpinLockGuard_1414b7160 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b7160(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b7160() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct Table68 {
    void* p0;
    uint32_t count;
    uint32_t cap;
    void* p10;
    void* p18;
    __forceinline Table68() {
        MemoryManager_GetThreadScrapHeap_e3f00(&p0);
        count = 0;
        cap = 8;
        p10 = nullptr;
        p18 = nullptr;
        char* mem = AllocateFromScrapHeap(&p0, 0x80u);
        *(uint32_t*)(mem + 0x68) = 0;
        *(uint64_t*)(mem + 0x20) = 0;
        p10 = mem;
    }
    __forceinline ~Table68() {
        sub_1414c6f20((char*)&p0);
    }
};

struct Arr73 {
    void* p0;
    char* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
    __forceinline Arr73() : p0(nullptr), data(nullptr), cap(0), pad(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~Arr73() {
        BSScrapArray_Clear_c6a10((char*)&p0);
    }
};

struct Visitor48 {
    Table68* tbl;
    Arr73 arr;
    char* vmbase;
    __forceinline Visitor48(Table68* t, char* base) : tbl(t), arr(), vmbase(base) {
        vmbase = base;
    }
};

struct StackPair {
    void* first;
    Struct_1414b7160_second* second;
};

}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
typedef unsigned long long u64;
extern "C" void BSScript_Internal_WritableStringTable_Clear(u64* self);  // 1414ab2f0
extern "C" void BSScript_Internal_WritableTypeTable_Clear(long long* self);  // 1414aca40
namespace {
struct TagScope_1414b7d10 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1414b7d10(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1414b7d10() {
        *slot = old;
    }
};
}
extern "C" void BSTScatterTableBase_KillTable_c4f10(char* self, void (*clearEntry)(char*, char*), bool releaseBuffer);  // 1414c4f10
extern "C" void BSTScatterTableBase_KillTable_c4ff0(char* table, void (*clearFn)(char*, void**), bool releaseBlock);  // 1414c4ff0
extern "C" void EmptyFunction_ca950(char*, char*);  // 1414ca950
extern "C" void EmptyFunction_ca960(char*, void**);  // 1414ca960
namespace {
struct TagScope_1414b7d90 {
    unsigned old;
    __forceinline TagScope_1414b7d90(unsigned tag /* src: GUESS (high) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414b7d90() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1414b7d90 {
    volatile unsigned* lock;
    __forceinline SpinLockGuard_1414b7d90(unsigned* l /* src: GUESS (high) */) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b7d90() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}
extern "C" unsigned char sub_1414ca460(clib::BSTScatterTable* self, __int64* ref, void** out);
extern "C" void ReleaseRefCountedObject_cc9e0(__int64 p);  // 1414cc9e0
extern "C" unsigned char BSTHashMap_Find_ca3b0(clib::BSTScatterTable* self, __int64* key, __int64* out);  // 1414ca3b0
namespace {
struct TagScope_1414b8eb0 {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1414b8eb0(int* q /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : p(q), old(*q) { *q = v; }
    ~TagScope_1414b8eb0() { *p = old; }
};
}
extern "C" unsigned int sub_1414c3070(void* self, __int64* args);
extern "C" unsigned char BSTBTree_Insert(char* self, unsigned* a2);  // 1414c8db0
extern "C" void BSScript_Stack_DumpDebugInfo_a0170(void* a1, void* a2, void* a3);  // 1414a0170
extern "C" unsigned char BTree_ContainsKey(char* self, unsigned* keyPtr);  // 1414ca5b0
extern "C" void BSScript_Stack_DumpDebugInfo_9fc70(void* self, void* out);  // 14149fc70
namespace {

typedef char*(__fastcall* AllocFn)(char*, size_t);

struct BaseAlloc {
    void* p;
    __forceinline BaseAlloc() {
        MemoryManager_GetThreadScrapHeap_e3f00(&p);
    }
    __forceinline ~BaseAlloc() {
        sub_1414c6f20((char*)this);
    }
};

struct SetObj : BaseAlloc {
    unsigned int f8;
    unsigned int fc;
    char* f10;
    void* f18;

    __forceinline SetObj() : BaseAlloc(), f8(0), fc(8), f10(nullptr), f18(nullptr) {
        AllocFn fn = (AllocFn)(uintptr_t)&AllocateFromScrapHeap;
        char* mem = fn((char*)this, 0x80);
        *(unsigned int*)(mem + 0x68) = 0;
        *(void**)(mem + 0x20) = nullptr;
        f10 = mem;
    }
};

struct SpinLockGuard_1414b8fa0 {
    unsigned int* lock;
    __forceinline SpinLockGuard_1414b8fa0(unsigned int* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b8fa0() {
        unsigned int* l = lock;
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct Node1 {
    unsigned int state;
    unsigned int pad;
    Struct_1414b8fa0_p* ptr;
    uint64_t val;
    Node1* next;
};

struct Elem24 {
    unsigned int state;
    unsigned int pad;
    Struct_1414b8fa0_ptr* ptr;
    uint64_t val;
};

struct Elem16 {
    Struct_1414b8fa0_ptr* ptr;
    uint64_t val;
};

struct Array16 {
    Elem16* data;
    uint64_t unk8;
    unsigned int size;
};

struct ScatterEntry_1414b8fa0 {
    unsigned int key;
    unsigned int pad;
    void* val;
    void* next;
};

}
extern "C" void BSJobs_JobList_AddJob(char** self /* src: GUESS (medium) BSTArray target */, void* key /* src: GUESS (low) */, void* value /* src: GUESS (low) */);  // 140ebb070
extern "C" void BSScript_Internal_CodeTasklet_Process_Thunk();  // 1414c2600
namespace {
struct LockGuard_1414bb1c0 {
    unsigned* lock;
    __forceinline LockGuard_1414bb1c0(unsigned* l /* src: GUESS (medium) lock pointer */) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~LockGuard_1414bb1c0() {
        if (lock) {
            _mm_lfence();
            if (*lock == (unsigned)GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}
extern "C" void BSScript_Internal_VirtualMachine_dtor(BSScript__Internal__VirtualMachine*);  // 1414afeb0

// sub_1414b0220  name: BSScript::Internal::VirtualMachine::Update  // src: FO4_PDB (order: between 1414afeb0 and 1414b1a80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1780, here 1630)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414b0220: Papyrus VirtualMachine update tick, freeze/thaw transition, and pending cleanup queue processing
void BSScript__Internal__VirtualMachine::Update(float delta /* src: GUESS (medium) */) {
    SKD_FN(1414b0220);
    float budgetStacks = delta * kFloat_0p45;  // src: GUESS (medium) per-stack time budget
    float budgetOther = delta * kFloat_0p05;  // src: GUESS (medium) generic time budget
    float budgetLatents = delta * kFloat_0p4;  // src: GUESS (medium) latent-call time budget

    int stat0 = 0;  // src: GUESS (low) stats slot 0, reported to sub_1414ca970
    int stat2 = 0;  // src: GUESS (low) stats slot 2
    int stat1 = 0;  // src: GUESS (low) stats slot 1
    int stat3 = 0;  // src: GUESS (low) stats slot 3
    bool didUpdate = false;  // src: GUESS (medium) set when the thaw/update branch ran

    {
        SpinLockGuard mainLock((unsigned*)&this->frozenStacksLock);
        int freezeState = this->freezeState;  // src: GUESS (medium) 0 = running, 1 = frozen, 2 = frozen-logged
        BSScript__IFreezeQuery* policy = this->freezeQuery;  // src: GUESS (medium) freeze policy object
        bool wantFreeze = ((bool (*)(void*))(*(BSScript__IFreezeQuery_vtbl**)policy)->vf1)(policy);

        if (wantFreeze) {
            if (freezeState != 0) {
                if (BSScript_Internal_VirtualMachine_AllStacksFrozen(this) && this->freezeState != 2) {
                    this->errorLogger->RecordError("VM is frozen", 0);
                    this->freezeState = 2;
                }
            } else {
                this->errorLogger->RecordError("VM is freezing...", 0);
                unsigned* lock = (unsigned*)&this->runningStacksLock;  // src: GUESS (medium) scatter table lock
                BSRecursiveLock_Lock(lock, 0);

                ScatterEntry* cur = nullptr;  // src: GUESS (medium) iterator over occupied table slots
                ScatterEntry* end = nullptr;  // src: GUESS (medium) table end
                ScatterEntry* table = (ScatterEntry*)this->allRunningStacks.entries;  // src: GUESS (medium) scatter table
                ScatterEntry* stop;  // src: GUESS (medium) iteration stop marker
                if (table) {
                    end = table + this->allRunningStacks.capacity;
                    bool found = false;
                    cur = table;
                    do {
                        if (cur >= end)
                            break;
                        if (cur->next)
                            found = true;
                        else
                            ++cur;
                    } while (!found);
                    stop = table + this->allRunningStacks.capacity;
                } else {
                    stop = nullptr;
                }

                while (cur != stop) {
                    ((Struct_1414b0220_val*)cur->val)->isFrozen = 1;  // src: GUESS (medium) freeze flag on each object
                    do {
                        ++cur;
                    } while (cur < end && !cur->next);
                }

                this->freezeState = 1;
                UnlockSpinLock(lock);
            }
        } else {
            if (freezeState != 0) {
                this->errorLogger->RecordError("VM is thawing...", 0);
                unsigned* lock = (unsigned*)&this->runningStacksLock;  // src: GUESS (medium) scatter table lock
                BSRecursiveLock_Lock(lock, 0);

                ScatterEntry* cur = nullptr;  // src: GUESS (medium) iterator over occupied table slots
                ScatterEntry* end = nullptr;  // src: GUESS (medium) table end
                ScatterEntry* table = (ScatterEntry*)this->allRunningStacks.entries;  // src: GUESS (medium) scatter table
                ScatterEntry* stop;  // src: GUESS (medium) iteration stop marker
                if (table) {
                    end = table + this->allRunningStacks.capacity;
                    bool found = false;
                    cur = table;
                    do {
                        if (cur >= end)
                            break;
                        if (cur->next)
                            found = true;
                        else
                            ++cur;
                    } while (!found);
                    stop = table + this->allRunningStacks.capacity;
                } else {
                    stop = nullptr;
                }

                while (cur != stop) {
                    Struct_1414b0220_v* v = (Struct_1414b0220_v*)cur->val;  // src: GUESS (medium) object being thawed
                    if (v->unk68 != 0)
                        v->isFrozen = 0;
                    do {
                        ++cur;
                    } while (cur < end && !cur->next);
                }

                this->freezeState = 0;
                UnlockSpinLock(lock);
            }

            BSScript_Internal_VirtualMachine_ProcessResetQueue((char*)this, budgetOther);
            this->ProcessFunctionMessages(budgetStacks, (unsigned*)&stat0, (unsigned*)&stat2);
            this->UpdateStacks(budgetLatents, (unsigned*)&stat1);
            BSScript_Internal_VirtualMachine_ProcessArrayCleanup((char*)this, budgetOther);
            BSScript_Internal_VirtualMachine_ProcessObjectCleanup(this, budgetOther, &stat3);

            {
                SpinLockGuard queueLock((unsigned*)&this->typeInfoLock);  // src: GUESS (medium) pending queue lock
                uint32_t i = 0;  // src: GUESS (medium) index into pending array
                uint32_t count = this->typesToUnload.size;  // src: GUESS (medium) pending array count
                if (count != 0) {
                    do {
                        Struct_1414b0220_item* item = (Struct_1414b0220_item*)((char**)this->typesToUnload.data)[i];  // src: GUESS (medium) pending item
                        if (item->_refCount > 2u) {
                            ++i;
                        } else {
                            ObjPtr held;
                            unsigned hash1;  // src: GUESS (low) hash of item key
                            BSCRC32_CRC_8Bytes(&hash1, item->name);
                            ScatterEntry* table = (ScatterEntry*)this->objectTypeMap.entries;  // src: GUESS (medium) lookup table
                            if (table) {
                                ScatterEntry* entry = &table[hash1 & (this->objectTypeMap.capacity - 1)];
                                if (entry->next) {
                                    ScatterEntry* sentinel = (ScatterEntry*)this->objectTypeMap.sentinel;  // src: GUESS (medium) chain end sentinel
                                    while (entry->key != item->name) {
                                        entry = entry->next;
                                        if (entry == sentinel)
                                            goto remove_array_elem;
                                    }
                                    volatile long* foundVal = (volatile long*)entry->val;  // src: GUESS (medium) refcounted object
                                    if (foundVal) {
                                        _InterlockedIncrement(foundVal);
                                        held.p = foundVal;
                                    }
                                    Struct_1414b0220_curItem* curItem = (Struct_1414b0220_curItem*)((char**)this->typesToUnload.data)[i];  // src: GUESS (medium) re-read of pending item
                                    if ((char*)held.p == (char*)curItem) {
                                        unsigned hash2;  // src: GUESS (low) hash of item key, second lookup
                                        BSCRC32_CRC_8Bytes(&hash2, curItem->name);
                                        ScatterEntry* table2 = (ScatterEntry*)this->objectTypeMap.entries;  // src: GUESS (medium) lookup table
                                        if (table2) {
                                            ScatterEntry* mapEntry = &table2[hash2 & (this->objectTypeMap.capacity - 1)];
                                            if (mapEntry->next) {
                                                ScatterEntry* prev = nullptr;  // src: GUESS (medium) predecessor in chain
                                                ScatterEntry* sentinel2 = (ScatterEntry*)this->objectTypeMap.sentinel;  // src: GUESS (medium) chain end sentinel
                                                while (mapEntry->key != curItem->name) {
                                                    prev = mapEntry;
                                                    mapEntry = mapEntry->next;
                                                    if (mapEntry == sentinel2)
                                                        goto remove_array_elem;
                                                }
                                                ScatterEntry* nextEntry = mapEntry->next;  // src: GUESS (medium) successor being moved up
                                                ScatterEntry* sent = (ScatterEntry*)this->objectTypeMap.sentinel;  // src: GUESS (medium) chain end sentinel
                                                if (nextEntry == sent) {
                                                    if (prev)
                                                        prev->next = sent;
                                                    sub_1414c9b60((char*)mapEntry);
                                                } else {
                                                    sub_1414c9b60((char*)mapEntry);
                                                    if (nextEntry) {
                                                        *(__m128i*)mapEntry = _mm_loadu_si128((const __m128i*)nextEntry);
                                                        mapEntry->next = nextEntry->next;
                                                    } else {
                                                        mapEntry->key = 0;
                                                        mapEntry->val = nullptr;
                                                        mapEntry->next = nullptr;
                                                        *_errno() = 0x16;
                                                        _invalid_parameter_noinfo();
                                                    }
                                                    nextEntry->next = nullptr;
                                                }
                                                ++this->objectTypeMap.free;
                                            }
                                        }
                                    }
                                }
                            }
                        remove_array_elem:
                            uint32_t curSize = this->typesToUnload.size;  // src: GUESS (medium) pending count before removal
                            uint32_t rem = curSize - i - 1;  // src: GUESS (medium) elements after index i
                            int moveCount = 1;  // src: GUESS (medium) number of elements to shift
                            if (rem < 1u)
                                moveCount = rem;
                            volatile long* elemPtr = ((volatile long**)this->typesToUnload.data)[i];  // src: GUESS (medium) refcounted pending item
                            if (elemPtr) {
                                if (_InterlockedExchangeAdd(elemPtr, -1) == 1) {
                                    ((BSScript__ObjectTypeInfo*)elemPtr)->Destruct_141491e00();
                                    operator_delete_sized((void*)elemPtr, 0x38);
                                }
                            }
                            BSTArrayBase_MoveItems(&this->typesToUnload.size, (char*)this->typesToUnload.data, i, this->typesToUnload.size - moveCount, moveCount, 8);
                            --this->typesToUnload.size;
                        }
                        count = this->typesToUnload.size;
                    } while (i < count);
                }
                if (count == 0) {
                    sub_1414c9880((char*)&this->typesToUnload, 1);
                }
            }
            didUpdate = true;
        }
    }

    if (didUpdate) {
        int stats[4];  // src: GUESS (medium) per-phase stats reported to the owner
        stats[0] = stat0;
        stats[1] = stat1;
        stats[2] = stat2;
        stats[3] = stat3;
        sub_1414ca970((char*)&this->sinks, stats);
    }
}

// sub_1414b0890  name: BSScript::Internal::VirtualMachine::UpdateTasklets  // src: FO4_PDB (order: between 1414afeb0 and 1414b1a80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 438, here 392)
// Rebuilds the object array at self+0x8260 through a scrap allocator, then releases the old elements.
void BSScript__Internal__VirtualMachine::RebuildObjectArray() {
    SKD_FN(1414b0890);
    if (this->vmTasks.size) {
        ScrapGuard guard;  // src: GUESS (medium) scrap array owning the new storage
        Hdr& head = guard.hh;  // src: GUESS (medium) allocator/data header
        Struct_1414b0890_data* data = (Struct_1414b0890_data*)head.p;  // src: GUESS (medium) data pointer slot
        void* allocArgs[2];  // src: GUESS (low) functor + header for sizing call
        allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs[1] = &head;
        BSTArrayBase_InitialReserve(guard.v, (void***)&allocArgs, this->vmTasks.size, 8);
        allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned count = this->vmTasks.size;  // src: GUESS (medium) element count
        if (count) {
            void** elem = (void**)this->vmTasks.data;  // src: GUESS (medium) source element cursor
            void** end = elem + count;  // src: GUESS (medium) source end
            for (; elem != end; ++elem) {
                void* insertArgs[2];  // src: GUESS (low) functor + header for index lookup
                insertArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                insertArgs[1] = &head;
                unsigned idx = BSTArrayBase_AddUninitialized(guard.v, (IAllocatorFunctor*)&insertArgs, head.cap, 8);  // src: GUESS (low) slot index
                insertArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu)
                    ((void**)data->elements)[idx] = *elem;
            }
        }
        if (this->vmTasks.data)
            this->vmTasks.size = 0;
        Struct_1414b0890_begin* oldData = data->elements;  // src: GUESS (medium) previous element buffer
        void** begin;  // src: GUESS (low) iteration start
        unsigned long long endAddr;  // src: GUESS (low) iteration end address
        if (guard.v[0]) {
            begin = (void**)data->elements;
            endAddr = (unsigned long long)&((Struct_1414b0890_begin_el*)begin)[guard.v[0]];
        } else {
            begin = 0;
            endAddr = 0;
        }
        u64 k = 0;  // src: GUESS (low) loop counter
        unsigned long long n = ((unsigned long long)endAddr - (unsigned long long)begin + 7) >> 3;  // src: GUESS (low) element count
        if ((unsigned long long)begin > endAddr)
            n = 0;
        if (n) {
            do {
                BSScript_Internal_CodeTasklet_Process(*begin++);
                ++k;
            } while (k != n);
        }
        if (oldData) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&head);
            guard.v[0] = 0;
        }
    }
}

// sub_1414b0a30  name: BSScript::Internal::VirtualMachine::IsCompletelyFrozen  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of BSScript::IVirtualMachine; LE has it before RegisterObjectType; SetOverstressed before it is new here; the body tests the state under the lock)
// sub_1414b0a30: recursive lock release on a1+0x9384 (owner tid at +0, count at +4); returns (a1+0x939c == 2).
unsigned int BSScript__Internal__VirtualMachine::ReleaseRecursiveLockAndCheckState2() {
    SKD_FN(1414b0a30);
    Struct_1414b0a30_lock* lock = (Struct_1414b0a30_lock*)&this->frozenStacksLock;  // src: GUESS (high) recursive lock: owner tid at +0, count at +4
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    bool state2 = (int)this->freezeState == 2;  // src: GUESS (low) return value is this flag
    if (lock) {
        _mm_lfence();
        if (*(long*)lock == (long)GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                *(long*)lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                return (unsigned int)(bool)(state2);
            }
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return (unsigned int)(bool)(state2);
}

// sub_1414b0ab0  name: BSScript::Internal::VirtualMachine::PostErrorToLogger  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b0ab0: fills a 1 KiB stack buffer via sub_14149b120, then dispatches it through the object's +0x80 member via sub_141499d90.
void BSScript__Internal__VirtualMachine::PostErrorToLogger(char* src /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */) {
    SKD_FN(1414b0ab0);
    char buffer[0x400];  // src: GUESS (medium) 1 KiB scratch buffer filled before dispatch
    BSScript_FormatError_9b120(src, kind, buffer, 0x400u);
    this->errorLogger->RecordError(buffer, kind);
}

// sub_1414b0b10  name: BSScript::Internal::VirtualMachine::PostErrorToLogger  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b0b10: lock-guarded format into a 1 KB stack buffer, dispatch to sub_141499d90, release
long long BSScript__Internal__VirtualMachine::ReportStackMessage(const char* fmt /* src: GUESS (medium) */, int argValue /* src: GUESS (low) */, unsigned kind /* src: GUESS (medium) */) {
    SKD_FN(1414b0b10);
    char buffer[1024];  // src: GUESS (high) 1 KB stack buffer per the header comment
    volatile long* refObj = nullptr;  // src: GUESS (medium) out-param of sub_1414c9f60, refcounted
    int request = argValue;  // src: GUESS (low) passed by address to sub_1414c9f60
    BSRecursiveLock_Lock((unsigned*)&this->runningStacksLock, 0);
    BSTHashMap_GetAt_c9f60((char*)&this->allRunningStacks, &request, &refObj);
    volatile long* lock = (volatile long*)&this->runningStacksLock;  // src: GUESS (high) same slot the lock above guards
    if (lock) {
        _mm_lfence();
        // owner-thread check: lock[0] holds the owner id, lock[1] the recursion count
        if (lock[0] == (long)GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock[1], 0, 1);
            } else {
                _InterlockedDecrement(&lock[1]);
            }
        }
    }
    volatile long* held = refObj;  // src: GUESS (medium) copy kept for the release below
    BSScript_FormatError_9ab10((long long)refObj, (char*)fmt, kind, buffer, 0x400u);
    this->errorLogger->RecordError(buffer, kind);
    s64 result = 0;  // src: GUESS (low) return value, refcount drop [retyped result -> s64: GUESS (confidence: low), read off the code]
    if (held) {
        result = (unsigned)_InterlockedExchangeAdd(held, -1);
        if ((unsigned)result == 1) {
            BSScript_Stack_Dtor((char*)refObj);
            operator_delete_sized((void*)refObj, 0xa0);  // retail frees (p, size); this was ((void (*)())sub_1415a743c)() with no arguments
            return result;
        }
    }
    return result;
}

// sub_1414b0c30  name: BSScript::Internal::VirtualMachine::RegisterObjectType  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b0c30: BSScript name/ID registry insert under the recursive spin lock at this+0xC0 (alloc tag 0x14).
// Looks the name up in the string table at +0x1E0 (key = string handle, hashed with sub_140ce25f0) and then the
// ID table at +0x1B0 (key = id, hashed with sub_140ce2570); when found the name handle is refreshed, otherwise a new
// entry is added to both tables via sub_1414c56a0 / sub_1414c5500. Returns 1 if the pair was newly inserted.
unsigned int BSScript__Internal__VirtualMachine::RegisterNameID(int id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    SKD_FN(1414b0c30);
    int idCopy = id;  // src: GUESS (medium) (address taken for the ID table insert)
    TagScope tag(0x14);
    unsigned char inserted = 0;  // src: GUESS (medium) (set to 1 when the pair is new or found)
    long long nameHandle;  // src: GUESS (medium) (string handle built from name)
    long long newHandle[2];  // src: GUESS (medium) (second handle for the new entry)
    unsigned nameIdx;  // src: GUESS (low) (hash of the name handle)
    unsigned idHash;  // src: GUESS (low) (hash of the id)
    char tmp1, tmp2;  // src: GUESS (low) (scratch outputs for the insert helpers)

    BSFixedString_ctor_b0f90((char**)&nameHandle, name);
    if (!name)
        BSFixedString_assign_b11e0((char**)&nameHandle, (char**)InputEvent_QUserEvent_7eed0());
    unsigned* lock = (unsigned*)&this->typeInfoLock;  // src: GUESS (high) (lock at +0xC0 per header comment)
    BSRecursiveLock_Lock(lock, 0);
    BSCRC32_CRC_8Bytes(&nameIdx, nameHandle);

    Struct_1414b0c30_nameNode* nameBuckets = (Struct_1414b0c30_nameNode*)this->objectTypeToTypeID.entries;  // src: GUESS (medium) (string table bucket array)
    Struct_1414b0c30_nameNode* nameNode = 0;  // src: GUESS (medium) (current node in the string table)
    bool found = false;
    if (nameBuckets) {
        nameNode = &nameBuckets[(nameIdx & (unsigned)((int)this->objectTypeToTypeID.capacity - 1))];
        if (nameNode->next) {
            for (;;) {
                if (nameNode->name == nameHandle) {
                    found = true;
                    break;
                }
                nameNode = nameNode->next;
                if ((long long*)nameNode == (long long*)this->objectTypeToTypeID.sentinel)
                    break;
            }
        }
    }
    if (found) {
        inserted = 1;
    } else {
        BSCRC32_CRC_4Bytes(&idHash, (unsigned long long)(unsigned)id);
        char* idBuckets = (char*)this->typeIDToObjectType.entries;  // src: GUESS (medium) (ID table bucket array)
        bool hit = false;
        if (idBuckets) {
            Struct_1414b0c30_idNode* idNode = &((Struct_1414b0c30_idNode*)idBuckets)[(idHash & (unsigned)((int)this->typeIDToObjectType.capacity - 1))];  // src: GUESS (medium) (current node in the ID table)
            bool atEnd = idNode->next == nullptr;  // src: GUESS (low) (loop end flag)
            for (; !atEnd; atEnd = ((char*)idNode == (char*)this->typeIDToObjectType.sentinel)) {
                if (idNode->typeID == id) {
                    BSFixedString_assign_b11e0((char**)&nameHandle, (char**)&idNode->name);
                    hit = true;
                    break;
                }
                idNode = idNode->next;
            }
        }
        if (hit) {
            inserted = 1;
        } else {
            BSFixedString_ctor_b0f90((char**)newHandle, name);
            if (!name)
                BSFixedString_assign_b11e0((char**)newHandle, (char**)InputEvent_QUserEvent_7eed0());
            BSTScatterTable_SetAt_c56a0((char*)SCATTER_BODY(&this->objectTypeToTypeID), newHandle, &idCopy, &tmp1);
            BSTScatterTable_Insert_c5500((char*)SCATTER_BODY(&this->typeIDToObjectType), &idCopy, newHandle, &tmp2);
            BSFixedString_Release((clib::BSFixedString*)newHandle);
        }
    }
    unsigned char ret8 = inserted ^ 1;  // src: GUESS (medium) (inverse of inserted; low byte of return value)
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if ((int)this->typeInfoLock.lockCount == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&this->typeInfoLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&this->typeInfoLock.lockCount);
            }
        }
    }
    BSFixedString_Release((clib::BSFixedString*)&nameHandle);
    return (unsigned int)(unsigned char)(ret8);
}

// sub_1414b0e40  name: BSScript::Internal::VirtualMachine::GetScriptObjectType  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xa of BSScript::IVirtualMachine; LE has two of them before the two GetScriptObjectTypeNoLoad, as here behind slot 9)
// sub_1414b0e40: release *a3 handle, lookup key in hash table at a1+0x1B0 and rebind via sub_1414bc440, then drop lock at a1+0xC0.
unsigned int BSScript__Internal__VirtualMachine::RebindObjectHandle(int key /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */) {
    SKD_FN(1414b0e40);
    volatile long* handle = *slot;  // src: GUESS (medium)
    if (handle) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd(handle, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)handle)->Destruct_141491e00();
            ((void (*)(void*, int))(void*)operator_delete_sized)((void*)handle, 0x38);
        }
    }
    // BSRecursiveLock at +0xC0; taken for the lookup and released at the end.
    Struct_1414b0e40_lock* lock = (Struct_1414b0e40_lock*)&this->typeInfoLock;  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)
    {
        Hnd hnd;  // src: GUESS (low)
        BSRecursiveLock_Lock((unsigned*)lock, 0);
        Opaque_1414b0e40_mgr* mgr = (Opaque_1414b0e40_mgr*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_ctor_b1040((void**)&hnd, (void* const*)mgr);
        unsigned hashKey;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&hashKey, (unsigned long long)(unsigned)key);
        char* table = (char*)this->typeIDToObjectType.entries;  // src: GUESS (medium)
        if (table) {
            unsigned long long idx = (unsigned long long)(this->typeIDToObjectType.capacity - 1) & (unsigned long long)hashKey;  // src: GUESS (medium)
            Struct_1414b0e40_node* node = &((Struct_1414b0e40_node*)table)[idx];  // src: GUESS (medium)
            for (bool done = node->next == nullptr; !done; done = (char*)node == (char*)this->typeIDToObjectType.sentinel) {  // src: GUESS (medium)
                if (node->typeID == key) {
                    BSFixedString_assign_b11e0((char**)&hnd, (char**)&node->typeName);
                    BSScript_Internal_VirtualMachine_GetObjectTypeImpl(this, (void**)&hnd, slot);
                    break;
                }
                node = node->next;
            }
        }
        result = *slot != nullptr;
    }
    if (lock) {
        _mm_lfence();
        if (*(volatile long*)lock == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&lock->lockCount == 1) {
                *(volatile long*)lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                return (unsigned int)(bool)(result);
            }
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return (unsigned int)(bool)(result);
}

// sub_1414b0f80  name: BSScript::Internal::VirtualMachine::GetScriptObjectType  // src: FO4_PDB (order: between 1414afeb0 and 1414b1a80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 167, here 196)
// sub_1414b0f80: locks self+0xC0 with TLS alloc tag 0x14 and forwards to sub_1414bc440
unsigned int BSScript__Internal__VirtualMachine::GetScriptObjectType(char* request /* src: GUESS (low) */, volatile long** handle /* src: GUESS (low) */) {
    SKD_FN(1414b0f80);
    TagScope_1414b0f80 tag(0x14);
    SpinLockGuard_1414b0f80 guard((unsigned*)&this->typeInfoLock);
    return (unsigned int)(unsigned char)(BSScript_Internal_VirtualMachine_GetObjectTypeImpl(this, (void**)request, handle));
}

// sub_1414b1050  name: BSScript::Internal::VirtualMachine::GetScriptObjectTypeNoLoad  // src: FO4_PDB (order: between 1414b0f80 and 1414b11e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 507, here 391)
unsigned int BSScript__Internal__VirtualMachine::RebindTypeInfoRef(int key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (low) */) {
    SKD_FN(1414b1050);
    volatile long* held = *outRef;  // src: GUESS (medium)
    if (held) {
        *outRef = nullptr;
        if (_InterlockedExchangeAdd(held, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)held)->Destruct_141491e00();
            ((void (*)(void* self, unsigned edx))operator_delete_sized)((void*)held, 0x38);
        }
    }
    Struct_1414b1050_lockWord* lockWord = (Struct_1414b1050_lockWord*)&this->typeInfoLock;  // src: GUESS (medium)
    char* savedLock = (char*)&this->typeInfoLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)&this->typeInfoLock, 0);
    void* strings = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    char* fixedName;  // src: GUESS (medium)
    BSFixedString_ctor_b1040((void**)&fixedName, (void* const*)strings);  // retail +0x70 mov rdx,rax: the getter returns BSFixedString* (was &v8: counted on the dword 0x10 below the global)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* bucketArray = (char*)this->typeIDToObjectType.entries;  // src: GUESS (low)
    if (bucketArray) {
        Struct_1414b1050_node* node = (Struct_1414b1050_node*)(bucketArray + 0x18ULL * (hash & (unsigned)((int)this->typeIDToObjectType.capacity - 1)));  // src: GUESS (medium)
        for (bool empty = node->next == nullptr; !empty;  // src: GUESS (low)
             empty = (char*)node == (char*)this->typeIDToObjectType.sentinel) {
            if (node->typeID == key) {
                BSFixedString_assign_b11e0(&fixedName, (char**)&node->typeName);
                if (!BSTHashMap_GetAt_ca0d0(&this->objectTypeMap, (void**)&fixedName, outRef) || !*outRef ||
                    ((((volatile char*)*outRef)[0x20]) & 3) != 3) {
                    volatile long* prev = *outRef;  // src: GUESS (low)
                    if (prev) {
                        *outRef = nullptr;
                        if (_InterlockedExchangeAdd(prev, -1) == 1) {
                            ((BSScript__ObjectTypeInfo*)prev)->Destruct_141491e00();
                            ((void (*)(void* self, unsigned edx))operator_delete_sized)((void*)prev, 0x38);
                        }
                        lockWord = (Struct_1414b1050_lockWord*)savedLock;
                    }
                }
                break;
            }
            node = node->next;
        }
    }
    bool found = *outRef != nullptr;  // src: GUESS (medium)
    BSFixedString_Release((clib::BSFixedString*)&fixedName);
    if (lockWord) {
        _mm_lfence();
        if (lockWord->owningThread == (int)GetCurrentThreadId()) {
            if (lockWord->lockCount == 1) {
                lockWord->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWord->lockCount);
            }
        }
    }
    return (unsigned int)(bool)(found);
}

// sub_1414b11e0  name: BSScript::Internal::VirtualMachine::GetScriptObjectTypeNoLoad  // src: FO4_PDB (order: between 1414afeb0 and 1414b1a80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 275, here 280)
// sub_1414b11e0: looks up entry in self+0x158 under lock and releases it if state bits (+0x20 & 3) != 3
unsigned int BSScript__Internal__VirtualMachine::FindValidObjectEntry(unsigned long long* key /* src: GUESS (low) */, volatile long** outEntry /* src: GUESS (medium) */) {
    SKD_FN(1414b11e0);
    TagScope_1414b11e0 tag(0x14);
    SpinLockGuard_1414b11e0 guard((unsigned*)&this->typeInfoLock);
    if (!BSTHashMap_GetAt_ca0d0(&this->objectTypeMap, (void**)key, outEntry) || !*outEntry || ((*outEntry)[8] & 3) != 3) {
        // Lookup failed or the entry is not in the expected state: drop our reference and free it on last release.
        volatile long* entry = *outEntry;  // src: GUESS (medium)
        if (entry) {
            *outEntry = nullptr;
            if (_InterlockedExchangeAdd(entry, -1) == 1) {
                ((BSScript__ObjectTypeInfo*)entry)->Destruct_141491e00();
                reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)((void*)entry, 0x38);
            }
        }
    }
    return (unsigned int)(bool)(*outEntry != nullptr);
}

// sub_1414b1300  name: BSScript::Internal::VirtualMachine::GetTypeIDForScriptObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd of BSScript::IVirtualMachine; LE has it between GetScriptObjectTypeNoLoad and GetScriptObjectsWithATypeID, whose places are known by their bodies; looks a type's ID up under the lock)
// sub_1414b1300: locks self+0xC0 with TLS alloc tag 0x14 and calls sub_1414ca030 on self+0x1B8
unsigned int BSScript__Internal__VirtualMachine::FindEntryLocked(unsigned long long* key /* src: GUESS (low) */, int* status /* src: GUESS (low) */) {
    SKD_FN(1414b1300);
    TagScope_1414b1300 tag(0x14);
    SpinLockGuard_1414b1300 guard((unsigned*)&this->typeInfoLock);
    return (unsigned int)(unsigned char)(BSTHashMap_Find_ca030(&this->objectTypeToTypeID, key, status));
}

// sub_1414b15b0  name: BSScript::Internal::VirtualMachine::GetParentNativeType  // src: LE_MAP (?GetParentNativeType@VirtualMachine@Internal@BSScript@@UAE_NABVBSFixedStringCI@@AAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414b15b0: looks up the first ancestor in a refcounted node chain present in the table at +0x1C0
unsigned int BSScript__Internal__VirtualMachine::FindFirstAncestorInTable(char* query /* src: GUESS (low) */, void* result__p) {
    SKD_FN(1414b15b0);
    NodePtr* result /* src: GUESS (medium) */ = (NodePtr*)result__p;
    TagScope_1414b15b0 tag(0x14);  // src: GUESS (medium)
    result->Reset();

    bool found = false;  // src: GUESS (high)
    NodePtr node;  // src: GUESS (medium)
    SpinLockGuard_1414b15b0 guard((unsigned*)&this->typeInfoLock);  // src: GUESS (medium)

    if (BSScript_Internal_VirtualMachine_GetObjectTypeImpl(this, (void**)query, (volatile long**)&node.p)) {
        NodePtr cur(node.p->parent);  // src: GUESS (medium)
        while (cur.p && !found) {
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, cur.p->key);
            Bucket* buckets = (Bucket*)this->objectTypeToTypeID.entries;  // src: GUESS (medium)
            if (buckets) {
                unsigned mask = this->objectTypeToTypeID.capacity - 1;  // src: GUESS (medium)
                Bucket* b = &buckets[hash & mask];  // src: GUESS (medium)
                if (b->next) {
                    Bucket* sentinel = (Bucket*)this->objectTypeToTypeID.sentinel;  // src: GUESS (medium)
                    u64 k = cur.p->key;  // src: GUESS (medium)
                    while (b->key != k) {
                        b = b->next;
                        if (b == sentinel)
                            goto not_in_table;  // chain exhausted without a match
                    }
                    found = true;
                }
            }
        not_in_table:
            if (found) {
                *result = cur.p;
            } else {
                cur = cur.p->parent;
            }
        }
    }

    return (unsigned int)(bool)(found);
}

// sub_1414b1850  name: BSScript::Internal::VirtualMachine::TypeIsValid  // src: FO4_PDB (?TypeIsValid@VirtualMachine@Internal@BSScript@@UEAA_NAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 4.5 above the next one)
// sub_1414b1850: vfunc+0x48 out-fetch of a refcounted object; returns (valid && (flags&3)==3), releases ref (dtor + delete 0x38 on last ref).
unsigned int BSScript__Internal__VirtualMachine::IsFetchedObjectValid(void* outArg /* src: GUESS (low) */) {
    SKD_FN(1414b1850);
    volatile long* refObj = 0;  // src: GUESS (medium) out-fetched refcounted object
    char ok = this->GetScriptObjectType1(outArg, &refObj);
    volatile long* objPtr = refObj;  // src: GUESS (low) copy kept for the release path
    bool valid = ok && refObj && (((volatile int*)refObj)[8] & 3) == 3;  // src: GUESS (medium) flags test
    if (refObj && _InterlockedExchangeAdd(refObj, 0xFFFFFFFF) == 1) {
        // last reference: run ObjectTypeInfo dtor (sub_141491e00), then free the 0x38-byte block
        ((BSScript__ObjectTypeInfo*)objPtr)->Destruct_141491e00();
        ((void (*)(void*, unsigned))&operator_delete_sized)((void*)objPtr, 0x38);
    }
    return (unsigned int)(bool)(valid);
}

// sub_1414b18e0  name: VirtualMachine::IsScriptLoaded  // src: GUESS (confidence: low) (takes a name string, locks a field, queries a sub-object under a TLS-tagged scope, returns a bool fl)
// Reentrant-locked virtual query on a2 (TLS-tagged 0x14 scope); releases lock on exit and returns the result.
unsigned int BSScript__Internal__VirtualMachine::IsScriptLoaded(const char* str /* src: GUESS (medium) */) {
    SKD_FN(1414b18e0);
    Struct_1414b18e0_lockp* lockp = (Struct_1414b18e0_lockp*)&this->typeInfoLock;  // src: GUESS (medium)
    char* fixedName;  // src: GUESS (medium)
    bool result;  // src: GUESS (high)
    BSRecursiveLock_Lock((unsigned*)lockp, 0);
    ((char*)this)[0xE8] = 1;
    BSFixedString_ctor_b0f90(&fixedName, str);
    if (!str) {
        char** rootName = (char**)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&fixedName, rootName);
    }
    if ((*(unsigned char (**)(void*, void*))(*(char**)&this->linker + 0x18))(&this->linker, &fixedName)) {
        // TLS-tagged scope: thread slot 0x768 is set to 0x14 for the duration of the query
        unsigned* tlsSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        TagScope_1414b18e0 tagScope(tlsSlot, 0x14);  // src: GUESS (low)
        char* scopedName;  // src: GUESS (medium)
        volatile int* refHolder = nullptr;  // src: GUESS (medium)
        BSFixedString_ctor_b0f90(&scopedName, str);
        if (!str) {
            Opaque_1414b18e0_scopedRoot* scopedRoot = (Opaque_1414b18e0_scopedRoot*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
            BSFixedString_assign_b11e0(&scopedName, (char**)scopedRoot);
        }
        BSTHashMap_GetAt_ca0d0(&this->objectTypeMap, (void**)&scopedName, (volatile long**)&refHolder);
        BSFixedString_Release((clib::BSFixedString*)&scopedName);
        result = (((volatile int*)refHolder)[8] & 3) == 3;
        // Release the ref-counted holder; destroy it when the last reference goes away
        if (_InterlockedExchangeAdd((volatile long*)refHolder, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)refHolder)->Destruct_141491e00();
            ((void (*)(void*, int))operator_delete_sized)((void*)refHolder, 0x38);
        }
    } else {
        result = false;
    }
    ((char*)this)[0xE8] = 0;
    BSFixedString_Release((clib::BSFixedString*)&fixedName);
    if (lockp) {
        _mm_lfence();
        if (*(volatile int*)lockp == (int)GetCurrentThreadId()) {
            if (*(volatile int*)&lockp->lockCount == 1) {
                *(volatile int*)lockp = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockp->lockCount, 0, 1);
                return (unsigned int)(bool)(result);
            }
            _InterlockedDecrement((volatile long*)&lockp->lockCount);
        }
    }
    return (unsigned int)(bool)(result);
}

// sub_1414b1cc0  name: BSScript::Internal::VirtualMachine::CreateObject  // src: FO4_PDB (BSScript::Internal::VirtualMachine::CreateObject, exact hash of the masked bytes, unique on both sides)
// sub_1414b1cc0: virtual dispatch on a1+0x10 (slot 0x48); if it returns true, call sub_1414bd180(a1, a3).
unsigned int BSScript__Internal__VirtualMachine::TryHandleEvent(void* asObjectTypeName /* name src: FO4_PDB */, void* arNewObj /* name src: FO4_PDB */) {
    SKD_FN(1414b1cc0);
    bool handled = static_cast<BSScript__IVMObjectBindInterface&>(*this).CreateObject(asObjectTypeName, 0, arNewObj);  // src: GUESS (medium)
    if (handled)
        this->SendOnInitEvent((ScriptBoundObjectRef**)arNewObj);
    return (unsigned int)(bool)(handled);
}

// sub_1414b1d20  name: BSScript::Internal::VirtualMachine::CreateObject  // src: LE_MAP (?CreateObject@VirtualMachine@Internal@BSScript@@UAE_NABVBSFixedStringCI@@ABV?$BSTScrapHashMap@VBSFixedStringCI@@VVariable@BSScript@@@@AAV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414b1d20: refcounted guard; pre-check (+0x48) and apply (+0x50) on inner object, release ref and dispose on zero.
unsigned int BSScript__Internal__VirtualMachine::CreateObject_b1d20(void* ctx /* src: GUESS (low) */, char* range /* src: GUESS (medium) */, void* out /* src: GUESS (low) */) {
    SKD_FN(1414b1d20);
    RefRelease ownerGuard((char*)this);  // src: GUESS (medium) keeps this alive for the call
    bool ok = (*(unsigned char (**)(void*, void*, unsigned int))(*(char**)&static_cast<BSScript__IVMObjectBindInterface&>(*this) + 0x48))(  // src: GUESS (low)
                  &static_cast<BSScript__IVMObjectBindInterface&>(*this), ctx, ((Struct_1414b1d20_range*)range)->capacity - ((Struct_1414b1d20_range*)range)->freeCount) != 0  // src: GUESS (low)
              && static_cast<BSScript__IVMObjectBindInterface&>(*this).InitObjectProperties(out, range, false) != 0;  // src: GUESS (low)
    return (unsigned int)(bool)(ok);
}

// sub_1414b1de0  name: BSScript::Internal::VirtualMachine::CreateArray  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x17 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b1de0: resolves handle/object and invokes sub_1414bd670 under spinlock at +0x93f8
unsigned int BSScript__Internal__VirtualMachine::ResolveHandleAndDispatch(unsigned int selector /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, volatile int** out /* src: GUESS (medium) */) {
    SKD_FN(1414b1de0);
    long long objOrHandle = selector;  // src: GUESS (low)
    bool success;  // src: GUESS (medium)

    if (selector == 1) {
        volatile long* obj = nullptr;  // src: GUESS (medium)
        bool res = this->GetScriptObjectType1((void*)handle, &obj);
        volatile long* refObj = obj;  // src: GUESS (medium)
        if (res && refObj) {
            success = true;
            objOrHandle = (long long)refObj;
        } else {
            success = false;
        }
        // Drop the reference taken above; free the object when it was the last one.
        if (refObj) {
            if (_InterlockedExchangeAdd(refObj, -1) == 1) {
                ((BSScript__ObjectTypeInfo*)refObj)->Destruct_141491e00();
                operator_delete_sized((void*)refObj, 0x38);
            }
        }
        if (!success) {
            return (unsigned int)(bool)(success);
        }
    }

    SpinLockGuard_1414b1de0 guard((unsigned*)&this->arraysLock);
    success = ::BSScript_Internal_VirtualMachine_CreateArrayImpl(this, &objOrHandle, flags, out);
    return (unsigned int)(bool)(success);
}

// sub_1414b1f00  name: BSScript::Internal::VirtualMachine::CreateArray  // src: FO4_PDB (order: between 1414b1cc0 and 1414b2260; position, no other candidate close, 1 direct neighbour paired; FO4 size 183, here 224)
// sub_1414b1f00: acquire lock at this+0x93F8, normalize *a2 into a local, call sub_1414bd670, release lock.
unsigned int BSScript__Internal__VirtualMachine::LookupWithKeyLocked(unsigned long long* keyPtr /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* a4) {
    SKD_FN(1414b1f00);
    char* lockWord = (char*)&this->arraysLock;  // src: GUESS (medium) lock at this+0x93F8
    BSRecursiveLock_Lock((unsigned*)lockWord, 0);
    LockRelease guard = {lockWord};
    unsigned long long keyValue = *keyPtr;  // src: GUESS (medium) normalized copy of *keyPtr
    unsigned long long normalized = keyValue;  // src: GUESS (medium) local key passed to callee
    unsigned keyLow;  // src: GUESS (low) low 32 bits of keyValue, used by the range checks
    if ((unsigned)keyValue - 0xB <= 4) {
        keyLow = keyValue;
        goto L5f;
    }
    if ((unsigned)keyValue >= 0x10) {
        keyLow = keyValue;
        if ((keyValue & 1) != 0)
            goto L5f;
    }
    goto L8;
L5f:
    if (keyLow < 0x10) {
        if (keyLow - 0xB <= 4)
            *(unsigned*)&normalized = keyLow - 0xA;
        else
            *(unsigned*)&normalized = keyLow;
    } else {
        normalized = keyValue & 0xFFFFFFFFFFFFFFFEull;
    }
L8:
    unsigned char result = ((unsigned char (*)(void* self, unsigned long long* v, unsigned flags, void* a4))::BSScript_Internal_VirtualMachine_CreateArrayImpl)(this, &normalized, flags, a4);  // src: GUESS (medium) callee return value
    return (unsigned int)(unsigned char)(result);
}

// sub_1414b1ff0  name: BSScript::Internal::VirtualMachine::BindNativeMethod  // src: FO4_PDB (order: between 1414b1cc0 and 1414b2260; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 598, here 616)
// sub_1414b1ff0: look up (or create) the 0x38-byte ref-counted record for the key returned by a2's vtable slot 2,
// under the lock at a1+0xc0 and alloc tag 0x17, then run sub_141494c60 on it. Holds a ref on a2 for the call.
unsigned long long BSScript__Internal__VirtualMachine::GetOrCreateHandleRecord(volatile long* obj /* src: GUESS (medium) */) {
    SKD_FN(1414b1ff0);
    TagScope_1414b1ff0 tagScope(0x17);  // src: GUESS (medium) alloc tag held for the whole call
    if (obj)
        _InterlockedIncrement(obj + 2);
    Opaque_1414b1ff0_key* key = (Opaque_1414b1ff0_key*)((void* (*)(volatile long*))(*(const BSScript__IFunction_vtbl**)obj)->GetObjectTypeName)(obj);  // src: GUESS (medium) key from vtbl slot 2; class: GUESS (confidence: medium) (read, not recorded)
    Opaque_1414b1ff0_key* keyCopy = key;  // src: GUESS (medium) kept for later insert
    volatile long* outRec = 0;  // src: GUESS (medium) out param of the table lookup
    volatile unsigned* lockOwner = (volatile unsigned*)&this->typeInfoLock;  // src: GUESS (medium) lock owner thread id
    BSRecursiveLock_Lock((unsigned*)&this->typeInfoLock, 0);
    char found = BSTHashMap_GetAt_ca0d0(&this->objectTypeMap, (void**)key, &outRec);  // src: GUESS (medium)
    volatile long* cur = outRec;  // src: GUESS (medium)
    char scratch[8];  // src: GUESS (low) scratch buffer for the insert call
    if (!found || !outRec) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        Struct_1414b1ff0_newRec* newRec = (Struct_1414b1ff0_newRec*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) new 0x38-byte record
        if (newRec) {
            newRec->_refCount = 0;
            BSFixedString_ctor_b1040((void**)&newRec->name, (void* const*)keyCopy);
            newRec->parentTypeInfo = 0;
            Opaque_1414b1ff0_ctx* ctx = (Opaque_1414b1ff0_ctx*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
            BSFixedString_ctor_b1040((void**)&newRec->docString, (void* const*)ctx);
            newRec->linkedValid &= 0xFF000000;
            newRec->initialValueCount &= 0xE0000000;
            newRec->emptyStateMemberFunctionCount &= 0xFE000000;
            newRec->data = 0;
        }
        if ((volatile long*)newRec != cur) {
            volatile long* prev = cur;  // src: GUESS (medium) record being replaced
            if (newRec)
                _InterlockedIncrement((volatile long*)newRec);
            cur = (volatile long*)newRec;
            outRec = (volatile long*)newRec;
            if (prev) {
                ReleaseRecord(prev);
                cur = outRec;
            }
        }
        BSTHashMap_Insert_c5840((char*)SCATTER_BODY(&this->objectTypeMap), keyCopy, (void**)&outRec, scratch);
    }
    unsigned char result = BSScript_ObjectTypeInfo_BindNativeFunction((void*)cur, (void*)obj, (long long)this->errorLogger);  // src: GUESS (medium)
    _mm_lfence();
    if (*lockOwner == GetCurrentThreadId()) {
        if (*(volatile unsigned*)&this->typeInfoLock.lockCount == 1) {
            *lockOwner = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&this->typeInfoLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->typeInfoLock.lockCount);
        }
    }
    cur = outRec;
    if (cur)
        ReleaseRecord(cur);
    if (_InterlockedExchangeAdd(obj + 2, -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    return result;
}

// sub_1414b2260  name: BSScript::Internal::VirtualMachine::SetCallableFromTasklets  // src: FO4_PDB (BSScript::Internal::VirtualMachine::SetCallableFromTasklets, tufill sim 1.00)
// Virtual-dispatch thunk: calls vtable slot +0xC8 with (this, a2, 0, a3, a4).
long long BSScript__Internal__VirtualMachine::SetCallableFromTasklets(void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1414b2260);
    return ((long long (*)(void*, void*, void*, void*, char))(*(BSScript__Internal__VirtualMachine_vtbl**)(this))->SetCallableFromTasklets1)(this, ctx, nullptr, extra, flag);
}

// sub_1414b2290  name: BSScript::Internal::VirtualMachine::SetCallableFromTasklets  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void BSScript__Internal__VirtualMachine::SetFunctionCallableFromTasklets(const char* typeName /* src: GUESS (high) */, const char* stateName /* src: GUESS (high) */, const char* fnName /* src: GUESS (high) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1414b2290);
    char missMsg[0x430];  // src: GUESS (high) buffer for the type-missing warning
    char warnMsg[0x400];  // src: GUESS (high) buffer for the function-missing warning
    FS typeStr(typeName);  // src: GUESS (high) type name as BSFixedString
    if (!typeName) BSFixedString_assign_b11e0((char**)&typeStr.p, (char**)InputEvent_QUserEvent_7eed0());
    FS stateStr((void**)InputEvent_QUserEvent_7eed0());  // src: GUESS (high) state name, starts empty
    if (stateName && *stateName)
        BSFixedString_write(&stateStr.p, stateName);
    else
        BSFixedString_assign_b11e0((char**)&stateStr.p, (char**)&sEmptyStateNameC_2);

    Ref typeRef;  // src: GUESS (medium) holds a ref on the found type object
    typeRef.p = 0;
    Lock vmLock((unsigned*)&this->typeInfoLock);  // src: GUESS (medium) VM lock guard
    unsigned hash;  // src: GUESS (medium) hash of the type name
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)typeStr.p);

    char* typeTable = (char*)this->objectTypeMap.entries;  // src: GUESS (medium) type hash map buckets
    if (typeTable) {
        Struct_1414b2290_entry* entry = &((Struct_1414b2290_entry*)typeTable)[(hash & (this->objectTypeMap.capacity - 1))];  // src: GUESS (medium) bucket entry
        if (entry->next) {
            while (entry->name != typeStr.p) {
                entry = (Struct_1414b2290_entry*)entry->next;
                if ((char*)entry == (char*)this->objectTypeMap.sentinel) goto miss;
            }
            {
                Struct_141492010* typeObj = (Struct_141492010*)entry->typeObj;  // src: GUESS (medium) found type object
                if (!typeObj) goto miss;
                _InterlockedIncrement((volatile long*)typeObj);
                typeRef.p = (int*)typeObj;
                Obj fnObj;  // src: GUESS (medium) found function object
                fnObj.p = 0;
                FS fnStr(fnName);  // src: GUESS (medium) function name as BSFixedString
                if (!fnName) BSFixedString_assign_b11e0((char**)&fnStr.p, (char**)InputEvent_QUserEvent_7eed0());
                bool found;
                if (stateStr.p == sEmptyStateNameC_2 && BSScript_ObjectTypeInfo_GetStaticFunction(typeObj, &fnStr.p, (void**)&fnObj.p, 0) && fnObj.p)
                    found = true;
                else
                    found = BSScript_ObjectTypeInfo_GetStateFunction(typeObj, &stateStr.p, &fnStr.p, (void**)&fnObj.p, 0) && fnObj.p;
                if (found) {
                    ((void (*)(void*, unsigned char))(*(const BSScript__IFunction_vtbl**)fnObj.p)->SetCallableFromTasklets)(fnObj.p, flag);
                } else {
                    if (stateStr.p == sEmptyStateNameC_2)
                        crt_sprintf_s_18990(warnMsg, 0x400,
                                            "Function %s in the empty state on type %s does not exist. Function will not be flagged as callable from tasklets.",
                                            fnName, typeName);
                    else
                        crt_sprintf_s_18990(warnMsg, 0x400,
                                            "Function %s in state %s on type %s does not exist. Function will not be flagged as callable from tasklets.",
                                            fnName, stateName, typeName);
                    this->errorLogger->RecordError(warnMsg, 2);
                }
            }
            return;
        }
    }
miss:
    if (stateStr.p == sEmptyStateNameC_2)
        crt_sprintf_s_18990(missMsg, 0x400,
                            "Type %s does not exist. Function %s in the empty state will not be flagged as callable from tasklets.",
                            typeName, fnName);
    else
        crt_sprintf_s_18990(missMsg, 0x400,
                            "Type %s does not exist. Function %s in state %s will not be flagged as callable from tasklets.",
                            typeName, fnName, stateName);
    this->errorLogger->RecordError(missMsg, 2);
}

// sub_1414b2600  name: BSScript::Internal::VirtualMachine::ForEachBoundObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b2600: drain a pending-callback list under a recursive spin lock, then release the lock (RAII).
void BSScript__Internal__VirtualMachine::ForEachBoundObject_b2600(unsigned long long key /* src: GUESS (low) */, void* visitor /* src: GUESS (low) */) {
    SKD_FN(1414b2600);
    RecLockGuard g = {(char*)&this->attachedScriptsLock};  // src: GUESS (medium) (lock released by destructor on exit)
    BSRecursiveLock_Lock((unsigned*)g.p, 0);
    struct alignas(8) v11_frame {  // frame_fix: retail frame object v11 (v11,v12), class 14  // src: GUESS (medium) (stack scratch for lookup output)
        unsigned long long outCount;    // 00
        unsigned long long outBuf[5];   // 08
    } v11_ff;
    typedef unsigned long long v11_ff_t;
    v11_ff_t& outCount = v11_ff.outCount;  // src: GUESS (medium)
    typedef unsigned long long v12_ff_t[5];
    v12_ff_t& outBuf = v11_ff.outBuf;  // src: GUESS (medium)
    outCount = 0;
    bool lookupFailed = BSTHashMap_GetAt_ca280(&this->attachedScripts, &key, &outCount) == 0;  // src: GUESS (medium)
    unsigned int count = outCount;  // src: GUESS (medium)
    if (!lookupFailed) {
        unsigned long long* items = outBuf;  // src: GUESS (medium)
        if ((unsigned int)outCount > 1)
            items = (unsigned long long*)outBuf[0];
        int keepGoing = 1;  // src: GUESS (low)
        unsigned int idx = 0;  // src: GUESS (high)
        for (; idx < (unsigned int)outCount; count = outCount) {
            if (keepGoing != 1)
                break;
            unsigned char itemFlags = items[idx];  // src: GUESS (low)
            // visitor vtable slot 1: called with item pointer (low bit cleared) and masked flags
            keepGoing = ((int (*)(void*, unsigned long long, unsigned char))(*(const BSScript__IForEachScriptObjectFunctor_vtbl**)visitor)->operator__)(visitor, items[idx] & 0xFFFFFFFFFFFFFFFEull, itemFlags & (unsigned char)keepGoing);
            ++idx;
        }
    }
    if (count == 1) {
        outBuf[0] &= ~1ull;
        BSScript_Object_ReleaseHeld((void**)outBuf);
    }
}

// sub_1414b2710  name: BSScript::Internal::VirtualMachine::FindBoundObject  // src: FO4_PDB (order: between 1414b2290 and 1414b2c00; position, no other candidate close, 1 direct neighbour paired; FO4 size 157, here 158)
// sub_1414b2710: take recursive lock at this+0x93a0, call sub_1414bda90, release lock (owner-checked) via RAII guard.
unsigned BSScript__Internal__VirtualMachine::CallFunctionLocked(__int64 objectHandle /* src: GUESS (medium) */, __int64 scriptName /* src: GUESS (medium) */, __int64 foundObject /* src: GUESS (medium) */) {
    SKD_FN(1414b2710);
    Rel g;
    g.p = (char*)&this->attachedScriptsLock;  // recursive lock field inside the object
    BSRecursiveLock_Lock((unsigned*)g.p, 0);
    unsigned char result = this->GetObjectByName((void*)objectHandle, (const char*)scriptName, 0, (void**)foundObject);  // result: GUESS (medium)
    return result;
}

// sub_1414b27c0  name: BSScript::Internal::VirtualMachine::MoveBoundObjects  // src: FO4_PDB (order: between 1414b2290 and 1414b2c00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1050, here 695)
// BSScript VM: under the table lock (this+0x93a0) look up a2 in the map at +0x93a8 and notify every tagged entry found
// (sub_14148fb60), then remove a3's entries via the map at +0x93b0 (sub_1414c6220), notify them with sub_14148fa10 and
// release the temporary small arrays (inline slot for 1 element, MemoryManager buffer for more).
void BSScript__Internal__VirtualMachine::RemapTaggedEntries(unsigned long long srcId /* src: GUESS (low) */, unsigned long long dstId /* src: GUESS (low) */) {
    SKD_FN(1414b27c0);
    if (srcId == dstId)
        return;

    AutoLock guard((unsigned*)&this->attachedScriptsLock);

    SmallArr firstArr;  // src: GUESS (medium)
    firstArr.size = 0;
    firstArr.pad = 0;
    if (HashTable_FindAndErase((char*)&this->attachedScripts, &srcId, (int*)&firstArr)) {
        unsigned count = firstArr.size;  // src: GUESS (medium)
        for (unsigned idx = 0; idx < count; ++idx) {  // src: GUESS (medium)
            unsigned long long* slots = &firstArr.data;  // src: GUESS (medium)
            if (count > 1)
                slots = (unsigned long long*)firstArr.data;
            unsigned long long entry = slots[idx] & ~1ull;  // src: GUESS (medium)
            if (entry) {
                BSScript_Object_SetHandle((char*)entry, (void*)dstId);
                count = firstArr.size;
            }
        }
        SmallArr secondArr;  // src: GUESS (medium)
        secondArr.size = 0;
        secondArr.pad = 0;
        BSTScatterTable_Insert_c6220((char*)SCATTER_BODY(&this->attachedScripts), &dstId, &firstArr, &secondArr);
        unsigned count2 = secondArr.size;  // src: GUESS (medium)
        for (unsigned idx2 = 0; idx2 < count2; ++idx2) {  // src: GUESS (medium)
            unsigned long long* slots2 = &secondArr.data;  // src: GUESS (medium)
            if (count2 > 1)
                slots2 = (unsigned long long*)secondArr.data;
            unsigned long long entry2 = slots2[idx2] & ~1ull;  // src: GUESS (medium)
            if (entry2) {
                BSScript_Object_ClearObjectVariables(entry2);
                count2 = secondArr.size;
            }
        }
        if (count2 == 1) {
            secondArr.data &= ~1ull;
            BSScript_Object_ReleaseHeld((void**)&secondArr.data);
        } else if (count2 > 1) {
            ReleaseMany(secondArr);
        }
    } else {
        SmallArr thirdArr;  // src: GUESS (medium)
        thirdArr.size = 0;
        thirdArr.pad = 0;
        int resultFlag;  // src: GUESS (low)
        if (HashTable_FindAndErase((char*)&this->attachedScripts, &dstId, (int*)&thirdArr)) {
            unsigned count3 = thirdArr.size;  // src: GUESS (medium)
            for (unsigned idx3 = 0; idx3 < count3; ++idx3) {  // src: GUESS (medium)
                unsigned long long* slots3 = &thirdArr.data;  // src: GUESS (medium)
                if (count3 > 1)
                    slots3 = (unsigned long long*)thirdArr.data;
                unsigned long long entry3 = slots3[idx3] & ~1ull;  // src: GUESS (medium)
                if (entry3) {
                    BSScript_Object_ClearObjectVariables(entry3);
                    count3 = thirdArr.size;
                }
            }
            if (count3 == 1) {
                thirdArr.data &= ~1ull;
                BSScript_Object_ReleaseHeld((void**)&thirdArr.data);
            } else if (count3 > 1) {
                ReleaseMany(thirdArr);
            }
            resultFlag = 0;
            thirdArr.size = 0;
            thirdArr.pad = 0;
        } else {
            resultFlag = thirdArr.size;
        }
        if (resultFlag == 1) {
            thirdArr.data &= ~1ull;
            BSScript_Object_ReleaseHeld((void**)&thirdArr.data);
        }
    }
    if (firstArr.size == 1) {
        firstArr.data &= ~1ull;
        BSScript_Object_ReleaseHeld((void**)&firstArr.data);
    }
}

// sub_1414b2a80  name: BSScript::Internal::VirtualMachine::ResetAllBoundObjects  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1e of BSScript::IVirtualMachine; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
// sub_1414b2a80: release-and-unlock pass over a pair of recursive locks and a node array (366 bytes).
void BSScript__Internal__VirtualMachine::UnregisterObjectNodes(unsigned long long expected /* src: GUESS (low) */) {
    SKD_FN(1414b2a80);
    unsigned long long keyCopy = expected;  // src: GUESS (medium)
    SkyrimScript__HandlePolicy* owner = (SkyrimScript__HandlePolicy*)this->handlePolicy;  // src: GUESS (medium)
    if (expected != (unsigned long long)owner->EmptyHandle()) {
        Struct_1414b2a80_lockA* lockA = (Struct_1414b2a80_lockA*)&this->objectResetLock;  // src: GUESS (medium)
        BSRecursiveLock_Lock((unsigned*)lockA, 0);  // BSRecursiveLock::Lock
        unsigned* lockB = (unsigned*)&this->attachedScriptsLock;  // src: GUESS (medium)
        BSRecursiveLock_Lock(lockB, 0);  // BSRecursiveLock::Lock
        // ONE 0x10 small-array {u64 count; void* inline-or-heap @+8} (retail rsp0-0x40, +8 = rsp0-0x38):
        // sub_1414ca280 fills both through r8; entries is its +8 slot
        struct {
            unsigned long long n;
            void* e[1];
        } smallArr;  // src: GUESS (medium)
        smallArr.n = 0;
        unsigned long long& count64 = smallArr.n;  // src: GUESS (medium)
        char found = ((char (*)(char* p, unsigned long long* key, unsigned* count))BSTHashMap_GetAt_ca280)((char*)&this->attachedScripts, &keyCopy, (unsigned*)&smallArr);  // src: GUESS (low)
        unsigned count = count64;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        void*(&entries)[1] = smallArr.e;  // src: GUESS (medium)
        if (found) {
            if ((unsigned)count64) {
                do {
                    void** arr = entries;  // src: GUESS (medium)
                    if (count > 1)
                        arr = (void**)entries[0];
                    Struct_1414b2a80_node* node = (Struct_1414b2a80_node*)((unsigned long long)arr[i] & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium)
                    if (node && (node->flags & 1) == 0) {
                        sub_14148f3c0((void*)((unsigned long long)arr[i] & 0xFFFFFFFFFFFFFFFEull));
                        sub_1414c2610((clib::BSTArray<void>*)&this->objectsAwaitingReset, (BSScript__Object*)node);
                        count = count64;
                    }
                    ++i;
                } while (i < count);
            }
        }
        if (count == 1) {
            entries[0] = (void*)((unsigned long long)entries[0] & 0xFFFFFFFFFFFFFFFEull);
            BSScript_Object_ReleaseHeld(entries);
        }
        _mm_lfence();
        if (*lockB == GetCurrentThreadId()) {
            if (this->attachedScriptsLock.lockCount == 1) {
                *lockB = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&this->attachedScriptsLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&this->attachedScriptsLock.lockCount);
            }
        }
        if (lockA) {
            _mm_lfence();
            if (lockA->owningThread == GetCurrentThreadId()) {
                if (lockA->lockCount == 1) {
                    lockA->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockA->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockA->lockCount);
                }
            }
        }
    }
}

// sub_1414b2c00  name: BSScript::Internal::VirtualMachine::CastObject  // src: FO4_PDB (BSScript::Internal::VirtualMachine::CastObject, tufill sim 0.73)
// sub_1414b2c00: take-ref-with-lock style walk of a shared-ptr node list; returns whether a4 slot is non-null after the update.
unsigned int BSScript__Internal__VirtualMachine::FindOrBindObjectHandle(void** holder /* src: GUESS (low) */, void** tail /* src: GUESS (low) */, void** outHandle /* src: GUESS (medium) */) {
    SKD_FN(1414b2c00);
    // release the handle previously held in the out slot
    BSScript__Object* prevHeld = (BSScript__Object*)*outHandle;  // src: GUESS (medium)
    if (prevHeld) {
        *outHandle = 0;
        prevHeld->ReleaseAndFree();
    }
    Struct_1414b2c00_node* node = 0;  // src: GUESS (medium)
    char* nodeHeld = 0;  // src: GUESS (medium)
    char* firstNode = *(char**)&((BSScript__Object*)(*holder))->type;  // src: GUESS (medium)
    if (firstNode) {
        node = (Struct_1414b2c00_node*)firstNode;
        _InterlockedIncrement((volatile long*)firstNode);
        nodeHeld = firstNode;
        // walk the list until a handle is produced or the tail is reached
        do {
            if (*outHandle)
                break;
            if ((char*)node == (char*)*tail) {
                BSScript__Object* headObj = (BSScript__Object*)*holder;  // src: GUESS (low)
                if (headObj) {
                    headObj->IncRef();
                    *outHandle = headObj;
                }
            } else {
                char* nextNode = node->parentTypeInfo;  // src: GUESS (medium)
                if (nextNode != (char*)node) {
                    BSScript__ObjectTypeInfo* prevNode = (BSScript__ObjectTypeInfo*)node;  // src: GUESS (medium)
                    node = (Struct_1414b2c00_node*)node->parentTypeInfo;
                    if (nextNode)
                        _InterlockedIncrement((volatile long*)nextNode);
                    nodeHeld = nextNode;
                    if (prevNode) {
                        // drop the ref on the previous node; free it when the count hits zero
                        if (_InterlockedExchangeAdd((volatile long*)prevNode, -1) == 1) {
                            prevNode->Destruct_141491e00();
                            ((void (*)(char*, int))operator_delete_sized)((char*)prevNode, 0x38);
                        }
                        node = (Struct_1414b2c00_node*)nodeHeld;
                    }
                }
            }
        } while (node);
    }

    char* handle = (char*)BSScript_Object_GetHandle((char*)*holder);  // src: GUESS (medium)
    if (!*outHandle) {
        BSScript__IObjectHandlePolicy* policy = this->handlePolicy;  // src: GUESS (medium)
        if (handle == (char*)policy->EmptyHandle())
            goto done;
        this->FindBoundObject((uint64_t)handle, (const char*)(((Struct_1414b2c00_tail*)(*tail))->name), outHandle);
        if (*outHandle)
            goto done;
        {
            unsigned flags = 0;  // src: GUESS (low)
            if (!this->GetTypeIDForScriptObject((char*)*tail + 8, &flags))
                goto done;
            BSScript__IObjectHandlePolicy* policy2 = this->handlePolicy;  // src: GUESS (low)
            if (!policy2->HandleIsType(flags, (uint64_t)handle))
                goto done;
            if (!this->CreateObject2((char*)*tail + 8, outHandle))
                goto done;
        }
        if (*outHandle) {
            BSScript_ObjectBindPolicy_BindObject((char*)this->objectBindPolicy, outHandle, handle);
        }
    }
done:
    bool hasResult = *outHandle != 0;  // src: GUESS (medium)
    if (node && _InterlockedExchangeAdd((volatile long*)node, -1) == 1) {
        ((BSScript__ObjectTypeInfo*)nodeHeld)->Destruct_141491e00();
        ((void (*)(char*, int))operator_delete_sized)(nodeHeld, 0x38);
    }
    return (unsigned int)(bool)(hasResult);
}

// sub_1414b3300  name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x21 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b3300: Papyrus VM property get (resolve property info and invoke getter with ZeroArguments)
unsigned int BSScript__Internal__VirtualMachine::GetPropertyValue_1414b3300(void** objSlot /* src: GUESS (medium) */, const char* propName /* src: GUESS (high) */, void* outValue /* src: GUESS (low) */) {
    SKD_FN(1414b3300);
    TagScope_1414b3300 tag;  // src: GUESS (medium) scoped TLS tag override
    bool ok = false;  // src: GUESS (medium) result of property get
    Struct_1414b40e0* object = (Struct_1414b40e0*)*objSlot;  // src: GUESS (medium) bound script object
    if (object) {
        TypePtr typeInfo((Owner*)object->typeInfo);  // src: GUESS (medium) object's type info
        PropInfo prop;  // src: GUESS (medium) resolved property record
        TypePtr outType(nullptr);  // src: GUESS (low) output type slot
        if (BSScript_Internal_VirtualMachine_GetProperty(this, &typeInfo.p, propName, &outType.p, (Rec*)&prop)) {
            if (prop.mode == 2) {
                char buf[0x400];  // src: GUESS (medium) error message buffer
                crt_sprintf_s_18990(
                    buf,
                    0x400,
                    "Property %s on object %s is write-only, cannot obtain a value.",
                    propName,
                    typeInfo.p->name);
                this->errorLogger->RecordError(buf, 2);
            } else {
                ZeroArgs zeroArgs;  // src: GUESS (medium) empty argument list for getter
                FixedStr propStr(propName);  // src: GUESS (medium) property name string
                ok = this->DispatchPropertyCall(true, (long long*)objSlot, (void* const*)&propStr, &zeroArgs, (void**)outValue);
            }
        } else {
            char buf[0x400];  // src: GUESS (medium) error message buffer
            crt_sprintf_s_18990(
                buf,
                0x400,
                "%s does not have a property named %s.",
                typeInfo.p->name,
                propName);
            this->errorLogger->RecordError(buf, 2);
        }
    } else {
        char buf[0x400];  // src: GUESS (medium) error message buffer
        crt_sprintf_s_18990(buf, 0x400, "Cannot get property \"%s\" on a None object.", propName);
        this->errorLogger->RecordError(buf, 2);
    }
    return (unsigned int)(bool)(ok);
}

// sub_1414b3630  name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: FO4_PDB (order: between 1414b2c00 and 1414b3ca0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 300, here 243)
// sub_1414b3630: vtable-driven fetch of an object pointer, optional second virtual call, then release/cleanup path.
unsigned int BSScript__Internal__VirtualMachine::CallHandleMethod(void* data /* src: GUESS (low) (passed through to first virtual) */, unsigned long long* inValue /* src: GUESS (low) (dereferenced and passed by value) */, unsigned int flags /* src: GUESS (low) (forwarded to second virtual) */, unsigned long long* out /* src: GUESS (medium) (destination of copy) */) {
    SKD_FN(1414b3630);
    Opaque_1414b3630_singleton* singleton = (Opaque_1414b3630_singleton*)BSScript_GetNoneVariable();  // src: GUESS (low) (returned global pointer)
    BSScript_Variable_Assign(out, (unsigned long long*)singleton);
    BSScript__Object* obj = 0;  // src: GUESS (medium) (out-param of first virtual)
    unsigned char ok = this->FindBoundObject((uint64_t)data, (const char*)(*inValue), &obj);  // src: GUESS (medium) (success flag from first virtual)
    BSScript__Object* held = obj;  // src: GUESS (medium) (object pointer after first virtual)
    unsigned char result;  // src: GUESS (medium) (return byte, widened on exit)
    if (ok && obj) {
        result = this->GetVariableValue1(&obj, flags, out);
        held = obj;
    } else {
        result = 0;
    }
    if (held && !held->DecRef()) {
        // release path: object is not referenced elsewhere
        held->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, held, 0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1414b3730  name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: FO4_PDB (order: between 1414b3630 and 1414b3ca0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 218, here 201)
// Indexed element retrieval with refcounted smart-pointer guard.
unsigned int BSScript__Internal__VirtualMachine::GetIndexedElement(uintptr_t* arrayRef /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(1414b3730);
    (void)((void*)this);
    Opaque_1414b3730_defaultValue* defaultValue = (Opaque_1414b3730_defaultValue*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    BSScript_Variable_Assign(out, (unsigned long long*)defaultValue);
    bool found = false;  // src: GUESS (high)
    Struct_1414b3730_container* container = (Struct_1414b3730_container*)*arrayRef;  // src: GUESS (medium)
    if (container && ((container->flags >> 2) & 1) != 0) {
        RefGuard guard;
        volatile long* refObj = (volatile long*)container->typeInfo;  // src: GUESS (medium)
        volatile long* refCopy = nullptr;  // src: GUESS (medium)
        if (refObj) {
            refCopy = refObj;
            _InterlockedIncrement(refObj);
            guard.p = refObj;
            if (index < BSScript_ObjectTypeInfo_GetVariableCount((void*)refObj)) {
                BSScript_Variable_Assign(out, (unsigned long long*)(*arrayRef + ((uintptr_t)(index + 3) << 4)));
                found = true;
            }
        }
        if (refCopy && _InterlockedExchangeAdd(refCopy, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)guard.p)->Destruct_141491e00();
            ((void (*)(__int64 aw1, unsigned int size))operator_delete_sized)((__int64)guard.p, 0x38);
        }
        guard.p = nullptr;
    }
    return (unsigned int)(bool)(found);
}

// sub_1414b3b50  name: BSScript::Internal::VirtualMachine::BroadcastEvent  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x25 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Iterates lock-guarded 0x20-byte entry table at this+0x93d0, dispatching vslot+0x120 per live entry; releases spin lock at this+0x93a0 on exit.
unsigned BSScript__Internal__VirtualMachine::DispatchToLiveEntries(__int64 dispatchArg1 /* src: GUESS (low) forwarded to vslot+0x120 */, __int64 dispatchArg2 /* src: GUESS (low) forwarded to vslot+0x120 */) {
    SKD_FN(1414b3b50);
    unsigned ret = 0;  // src: GUESS (medium) result returned to caller
    BSScript__Internal__VirtualMachine* base = this;
    unsigned* lock = (unsigned*)&base->attachedScriptsLock;  // src: GUESS (high) spin lock at +0x93a0
    LockRel g = {lock, &ret};
    BSRecursiveLock_Lock(lock, 0);
    __int64* entry = nullptr;  // src: GUESS (medium) current table entry cursor
    u64 entryEnd = 0;  // src: GUESS (medium) one past the last entry
    Struct_1414b3b50* table = (Struct_1414b3b50*)*(__int64*)&this->attachedScripts.entries;  // src: GUESS (high) entry table base
    if (table) {
        entryEnd = (unsigned long long)table + 0x20ULL * this->attachedScripts.capacity;
        bool found = false;  // src: GUESS (medium) first live entry located
        entry = (__int64*)table;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (entry[3])
                found = true;
            else
                entry += 4;
        } while (!found);
    }
    for (;;) {
        Struct_1414b3b50* table2 = (Struct_1414b3b50*)*(__int64*)&this->attachedScripts.entries;  // src: GUESS (medium) reloaded table base
        u64 end2 = table2 ? (unsigned long long)table2 + 0x20ULL * this->attachedScripts.capacity : 0ULL;  // src: GUESS (medium) current end
        if ((unsigned long long)entry == end2)
            break;
        SkyrimScript__HandlePolicy* obj = (SkyrimScript__HandlePolicy*)this->handlePolicy;  // src: GUESS (medium) sub-object at +0x90
        __int64 key = obj->EmptyHandle();  // src: GUESS (low) fallback key
        if (entry)
            key = *entry;
        base->SendEvent(key, (void*)dispatchArg1, (void*)dispatchArg2);
        do {
            entry += 4;
        } while ((unsigned long long)entry < entryEnd && !entry[3]);
    }
    return ret;
}

// sub_1414b3ca0  name: BSScript::Internal::VirtualMachine::DispatchStaticCall  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x26 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b3ca0: BSScript::Internal::VirtualMachine static function call / queue dispatch
unsigned int BSScript__Internal__VirtualMachine::DispatchStaticCall_1414b3ca0(void** className /* src: GUESS (low) */, void** funcName /* src: GUESS (medium) */, void* argSource /* src: GUESS (low) */, void** callbackSlot /* src: GUESS (low) */) {
    SKD_FN(1414b3ca0);
    bool result = false;  // src: GUESS (medium)
    TypeInfoPtr typeInfo;
    if (this->GetScriptObjectType1(className, &typeInfo.p)) {
        char** tlsBase = (char**)__readgsqword(0x58);
        int* tagPtr = (int*)(tlsBase[(g_tls_index)] + 0x768);
        int oldTag = *tagPtr;
        *tagPtr = 0x14;

        RefPtr_1414b3ca0 func;
        BSScript_ObjectTypeInfo_GetStaticFunction((Struct_141492010*)typeInfo.p, funcName, (void**)&func.p, 1);
        if ((*(bool (**)(RefObj_1414b3ca0*))(func.p->vtbl)->unk50)(func.p)) {
            void* cb = *callbackSlot;
            if (cb) {
                Opaque_1414b3ca0_src* src = (Opaque_1414b3ca0_src*)BSScript_GetNoneVariable();
                unsigned long long tmp[2];
                tmp[0] = 0;
                tmp[1] = 0;
                BSScript_Variable_Assign(tmp, (unsigned long long*)src);
                (*(void (**)(void*, unsigned long long*))(*(char**)cb + 8))(cb, tmp);
            }
            result = true;
        } else {
            ScrapArray_1414b3ca0 args;
            if ((*(bool (**)(void*, ScrapArray_1414b3ca0*))(*(char**)argSource + 8))(argSource, &args)) {
                Variant_1414b3ca0 selfVar;
                RefPtr_1414b3ca0 callObj((RefObj_1414b3ca0*)new QueuedCall(
                    1,
                    (volatile long**)&typeInfo.p,
                    funcName,
                    (unsigned long long*)&selfVar,
                    (char*)&args));
                StackPtr stack;
                this->CreateStack(0, callbackSlot, &stack.p);
                StackObj* s = stack.p;
                if (s && BSScript_Internal_VirtualMachine_QueueFunctionCall((char*)this, (char*)s, (char**)&callObj.p)) {
                    result = true;
                } else {
                    result = false;
                    char buffer[1024];
                    crt_sprintf_s_18990(
                        buffer,
                        0x400,
                        "error: Unable to call static function %s on object %s due to stack creation failure or queue full, call ignored.",
                        *funcName,
                        *className);
                    this->errorLogger->RecordError(buffer, 2);
                    this->CleanupStackRequest((char*)s);
                }
            }
        }
        *tagPtr = oldTag;
    }
    return (unsigned int)(bool)(result);
}

// sub_1414b3ff0  name: BSScript::Internal::VirtualMachine::DispatchMethodCall  // src: FO4_PDB (order: between 1414b3ca0 and 1414b4bd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 345, here 221)
// sub_1414b3ff0: virtual-dispatch lookup into out-param, optional second virtual call, then release/refcount helper sequence on the result.
unsigned int BSScript__Internal__VirtualMachine::LookupAndReleaseObject(void* lookupKey /* src: GUESS (low) */, void** keyPtr /* src: GUESS (low) */, void* funcName /* src: GUESS (low) */, void* callArgs /* src: GUESS (low) */, void* handler /* src: GUESS (low) */) {
    SKD_FN(1414b3ff0);
    unsigned char result = 0;  // src: GUESS (medium) (set only by the optional second virtual call)
    BSScript__Object* outObj = nullptr;  // src: GUESS (medium) (out-param filled by the first virtual call)
    char found = this->FindBoundObject((uint64_t)lookupKey, (const char*)(*keyPtr), &outObj);  // src: GUESS (medium) (boolean-like return)
    BSScript__Object* obj = outObj;  // src: GUESS (medium) (object handed to release sequence)
    if (found && outObj) {
        result = this->DispatchMethodCall1(&outObj, funcName, callArgs, handler);
        obj = outObj;
    }
    // release only when the object is not still referenced (DecRef returns zero)
    if (obj && !obj->DecRef()) {
        obj->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, obj, false);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1414b4460  name: BSScript::Internal::VirtualMachine::DispatchUnboundMethodCall  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x29 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b4460: looks up or creates a cached resource entry under a spinlock and initializes it
char BSScript__Internal__VirtualMachine::FindOrCreateObject(void* handle /* src: GUESS (low) */, char** inRef /* src: GUESS (low) */, void* ctx1 /* src: GUESS (low) */, void* ctx2 /* src: GUESS (low) */, void** outObj /* src: GUESS (medium) */) {
    SKD_FN(1414b4460);
    char* vtbl = *(char**)(&static_cast<BSScript__IVMObjectBindInterface&>(*this));  // src: GUESS (medium)
    if (!static_cast<BSScript__IVMObjectBindInterface&>(*this).TypeCanBeBound((void*)(*inRef + 8), (uint64_t)handle))
        return 0;

    RecPtr found;  // src: GUESS (medium)
    {
        LockGuard lock((unsigned*)&this->queuedUnbindLock);  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        if (this->queuedUnbinds.size) {
            while (!found.p) {
                ArraySlot* slot = (ArraySlot*)((Struct_1414b4460_data_el*)this->queuedUnbinds.data)[idx].queuedUnbind;
                if (slot->rec && BSScript_Object_GetHandle(slot->rec) == handle) {
                    RefObj_1414b4460* refObj = nullptr;  // src: GUESS (medium)
                    RefGuard_1414b4460 rg;
                    RefObj_1414b4460* refTmp = (RefObj_1414b4460*)((Struct_1414b4460_rec*)slot->rec)->typeInfo;  // src: GUESS (medium)
                    if (refTmp) {
                        refObj = refTmp;
                        _InterlockedIncrement(&refTmp->refCount);
                        rg.p = refTmp;
                    }
                    if (refObj->key == ((Struct_1414b4460_inRef*)(*inRef))->typeName) {
                        found.assign(slot->rec);
                        ArraySlot* slot2 = (ArraySlot*)((Struct_1414b4460_data_el*)this->queuedUnbinds.data)[idx].queuedUnbind;
                        ++slot2->count;
                    }
                }
                if (++idx >= this->queuedUnbinds.size)
                    goto check_create;
            }
        } else {
        check_create:
            if (!found.p) {
                char* vt = *(char**)(&static_cast<BSScript__IVMObjectBindInterface&>(*this));  // src: GUESS (medium)
                unsigned shiftedSize = ((Struct_1414b4460_inRef*)(*inRef))->unk10 >> 3;  // src: GUESS (low)
                if (((bool(__fastcall*)(char*, char*, unsigned, char**))((const BSScript__IVMObjectBindInterface_vtbl*)vt)->CreateObject)((char*)&static_cast<BSScript__IVMObjectBindInterface&>(*this), *inRef + 8, shiftedSize, &found.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    vt = *(char**)(&static_cast<BSScript__IVMObjectBindInterface&>(*this));
                    ((void(__fastcall*)(char*, char**, void*, bool))((const BSScript__IVMObjectBindInterface_vtbl*)vt)->BindObject)((char*)&static_cast<BSScript__IVMObjectBindInterface&>(*this), &found.p, handle, true);  // class: GUESS (confidence: medium) (read, not recorded)
                    SkyrimScript__ObjectBindPolicy* scriptObj = (SkyrimScript__ObjectBindPolicy*)this->objectBindPolicy;  // src: GUESS (low)
                    ((void (*)(char*, void*, char**, char**))(*(const BSScript__ObjectBindPolicy_vtbl**)((char*)scriptObj))->Unk_0A)((char*)scriptObj, handle, &found.p, inRef);
                    TagScope_1414b4460 ts(0x18);
                    EntryPair ep(found.p);
                    sub_1414c8ca0((char*)&this->queuedUnbinds, (char*)&ep);
                }
            }
        }
    }

    char result;  // src: GUESS (medium)
    if (found.p) {
        char* out = (char*)*outObj;  // src: GUESS (medium)
        ((BSScript__IStackCallbackFunctor*)out)->SetObject((void*)&found.p);
        result = this->DispatchMethodCall2((uint64_t)handle, *inRef + 8, ctx1, ctx2, outObj);
        if (!result) {
            char* vt = *(char**)(&static_cast<BSScript__IVMObjectBindInterface&>(*this));
            ((void(__fastcall*)(char*, char**))((const BSScript__IVMObjectBindInterface_vtbl*)vt)->UnbindObject)((char*)&static_cast<BSScript__IVMObjectBindInterface&>(*this), &found.p);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        result = 0;
    }

    return result;
}

// sub_1414b4770  name: BSScript::Internal::VirtualMachine::IsWaitingOnLatent  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2a of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Releases a handle ref from sub_1414c9f60 and releases the owner-thread lock at +0x9318.
__int64 BSScript__Internal__VirtualMachine::ReleaseStackHandle(int mode /* src: GUESS (low) value passed by pointer to sub_1414c9f60 */) {
    SKD_FN(1414b4770);
    LockGuard_1414b4770 g;  // src: GUESS (medium) scope guard that releases the lock on return
    g.lock = (char*)&this->runningStacksLock;
    int requestArg = mode;  // src: GUESS (low) copy handed out by address
    BSRecursiveLock_Lock((unsigned*)&this->runningStacksLock, 0);
    volatile long* handle = 0;  // src: GUESS (medium) ref handle returned via a3
    unsigned char result = ((long long (*)(char* a1, int* a2, volatile long** a3))BSTHashMap_GetAt_c9f60)((char*)&this->waitingLatentReturns, &requestArg, &handle);  // src: GUESS (medium) return status
    if (handle) {
        // Last reference: destroy the stack object and free it via the allocator.
        if (_InterlockedExchangeAdd(handle, -1) == 1) {
            BSScript_Stack_Dtor((char*)handle);
            ((void (*)(void*, unsigned))operator_delete_sized)((void*)handle, 0xa0);
        }
    }
    return result;
}

// sub_1414b4840  name: BSScript::Internal::VirtualMachine::ReturnFromLatent  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414b4840: handles latent return for a Papyrus VM stack
void BSScript__Internal__VirtualMachine::ReceiveLatentReturn(int stackId /* src: GUESS (high) */, unsigned long long* retValue /* src: GUESS (low) */) {
    SKD_FN(1414b4840);
    SpinLockGuard_1414b4840 lockGuard((unsigned*)&this->runningStacksLock);
    StackPtr_1414b4840 runningStack;
    if ((unsigned char)((long long (*)(char* a1, int* a2, volatile long** a3))BSTHashMap_GetAt_c9f60)((char*)&this->allRunningStacks, &stackId, &runningStack.p)) {
        StackPtr_1414b4840 waitingEntry;
        if ((unsigned char)((long long (*)(char* a1, int* a2, volatile long** a3))BSTHashMap_GetAt_c9f60)((char*)&this->waitingLatentReturns, &stackId, &waitingEntry.p)) {
            BSTScatterTable_Remove_ccc00((char*)&this->waitingLatentReturns, &stackId);
            Struct_14149c7d0* stack = (Struct_14149c7d0*)runningStack.p;  // src: GUESS (medium)
            BSScript__StackFrame* waitFrame = stack->topFrame;  // src: GUESS (medium)
            Struct_1414b4840_waitedOn* waitedOn = (Struct_1414b4840_waitedOn*)*(char**)&waitFrame->previousFrame;  // src: GUESS (low)
            if (waitedOn) {
                unsigned* ownerSlot = &((Struct_1414b4840_waitFrame*)waitFrame)->selfVariable;  // src: GUESS (low)
                ObjPtr_1414b4840 ownerObject(*(char**)BSScript_Variable_AsObjectReference(ownerSlot));
                ObjPtr_1414b4840 waitedObject(*(char**)BSScript_Variable_AsObjectReference(&waitedOn->selfVariable));
                if (ownerObject.p && waitedObject.p && ownerObject.p == waitedObject.p) {
                    BSScript_Variable_Assign((unsigned long long*)ownerSlot, (unsigned long long*)BSScript_GetNoneVariable());
                }
            }
            stack->state = 0;
            BSScript_Variable_Assign((unsigned long long*)&stack->returnValue[0], retValue);
            this->ResumeStackFrame(stack, 1, 0);
        } else {
            TagScope_1414b4840 ts(0x14);
            char buf1[1024];
            char buf2[1024];
            crt_sprintf_s_18990(buf1, 0x400, "Received a latent return for stack %d, but stack is not waiting on a latent - ignoring.", stackId);
            BSScript_FormatError_9ab10((long long)runningStack.p, buf1, 2, buf2, 0x400);
            this->errorLogger->RecordError(buf2, 2);
        }
    } else {
        TagScope_1414b4840 ts(0x14);
        char buf3[1024];
        crt_sprintf_s_18990(buf3, 0x400, "error: Received a latent return for stack %d, but stack is no longer running - ignoring.", stackId);
        this->errorLogger->RecordError(buf3, 2);
    }
}

// sub_1414b4c30  name: BSScript_Internal_VirtualMachine_CallWithAllocTag  // src: GUESS (confidence: low) (sets TLS alloc tag 0x14 via RAII scope, forwards self+0x80 member to sub_1414cb0a0)
// sub_1414b4c30: sets TLS tag word to 0x14 around call to sub_1414cb0a0(a1->+0x80 + 8), restores on exit.
long long BSScript__Internal__VirtualMachine::sub_1414b4c30(void* logMessage /* src: GUESS (low) */) {
    SKD_FN(1414b4c30);
    TagScope_1414b4c30 t(0x14);
    return sub_1414cb0a0(&this->errorLogger->sinks, logMessage);
}

// sub_1414b4ca0  name: VirtualMachine::CallWithTlsTag  // src: GUESS (confidence: low) (saves and sets TLS word +0x768 to 0x14, forwards call to sub_1414cda10 on self+0x80 member, restores)
// sub_1414b4ca0: sets TLS tag word (+0x768) to 0x14 around a call to sub_1414cda10 on a1->+0x80+8.
long long BSScript__Internal__VirtualMachine::CallWithTlsTag(void* arg /* src: GUESS (medium) */) {
    SKD_FN(1414b4ca0);
    TagScope_1414b4ca0 g(TlsTagWord(), 0x14);
    return sub_1414cda10((char*)&this->errorLogger->sinks, arg);
}

// sub_1414b4d70  name: VirtualMachine_CallWithAllocTag  // src: GUESS (confidence: low) (sets TLS alloc tag 0x14 around one call on self+0x28, restores on exit)
// Calls BSScript::Internal::VirtualMachine::RemoveTrackedEntry (sub_1414cdb90) on self+0x28 with the alloc tag set to 0x14.
int64_t BSScript__Internal__VirtualMachine::sub_1414b4d70(void* arg /* src: GUESS (low) */) {
    SKD_FN(1414b4d70);
    TagScope_1414b4d70 scope(0x14);  // src: GUESS (medium) (RAII guard for the tag)
    return sub_1414cdb90(&this->sinks, arg);
}

// sub_1414b4e00  name: BSScript::Internal::VirtualMachine::TypeCanBeBound  // src: FO4_PDB (order: between 1414b4dd0 and 1414b5fc0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 376, here 417)
// sub_1414b4e00: TLS-tagged lookup via vtable on a1-0x10, dispatch via a1+0x80, ref-counted release.
// The candidate list node is {refcount +0, payload +8, next +0x10}: Hex-Rays prints the next link as
// *((int**)v17 + 2) (qword index 2); the old source read it at byte offset 8 (the payload), so the walk followed the
// payload as a node and AddRef/Released inside it.
unsigned int BSScript__Internal__VirtualMachine::DispatchEventToHandlers(char* key /* src: GUESS (low) */, char* target /* src: GUESS (medium) */) {
    SKD_FN(1414b4e00);
    BSScript__Internal__VirtualMachine* whole = (BSScript__Internal__VirtualMachine*)((char*)this - 0x10);  // `this` is the BSScript::IVMObjectBindInterface part
    char* self /* src: GUESS (high) */ = (char*)this;
    Struct_1414b4e00_base* base = (Struct_1414b4e00_base*)((char**)__readgsqword(0x58))[g_tls_index];
    int* tlsDepth = &base->memContext;  // src: GUESS (medium)
    int saved = *tlsDepth;
    TlsRestore g = {tlsDepth, saved};
    *tlsDepth = 0x18;
    bool result = false;  // src: GUESS (medium)
    char* obj = ((char*)whole->handlePolicy);  // src: GUESS (medium)
    if (target == (char*)((BSScript__IObjectHandlePolicy*)obj)->EmptyHandle()) {
        result = true;
    } else {
        volatile Struct_1414b4e00_head* head = nullptr;  // src: GUESS (medium)
        char found = ((BSScript__IVirtualMachine*)&((Struct_1414b4e00_self*)self)[-1].virtualMachine[0])->GetScriptObjectType1(key, &head);  // src: GUESS (low)
        volatile Struct_1414b4e00_cur* cur = (Struct_1414b4e00_cur*)&head->refCount;  // src: GUESS (medium)
        if (found && head) {
            char handled = 0;  // src: GUESS (low)
            do {
                if (handled)
                    break;
                unsigned id = 0;  // src: GUESS (low)
                if (((BSScript__IVirtualMachine*)&((Struct_1414b4e00_self*)self)[-1].virtualMachine[0])->GetTypeIDForScriptObject((void*)(&cur->typeName), &id)) {
                    handled = 1;
                    obj = ((char*)whole->handlePolicy);
                    result = ((unsigned char (*)(char*, unsigned int, char*))(*(const BSScript__IObjectHandlePolicy_vtbl**)obj)->HandleIsType)(obj, id, target);
                }
                cur = (Struct_1414b4e00_cur*)&head->refCount;
                volatile long* next = *(volatile long**)&head->next;  // next link at +0x10 (retail mov rcx,[rbx+0x10])  // src: GUESS (medium)
                if (next != &head->refCount) {
                    volatile long* prev = &head->refCount;  // src: GUESS (medium)
                    cur = (Struct_1414b4e00_cur*)next;
                    if (next)
                        _InterlockedIncrement(next);
                    head = (Struct_1414b4e00_head*)next;
                    if (prev) {
                        if (_InterlockedExchangeAdd(prev, -1) == 1) {
                            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)prev);
                            ((void (*)(void*, unsigned))operator_delete_sized)((void*)prev, 0x38);
                        }
                        cur = (Struct_1414b4e00_cur*)&head->refCount;
                    }
                }
            } while (cur);
        }
        if (cur && _InterlockedExchangeAdd(&cur->_refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)cur);
            ((void (*)(void*, unsigned))operator_delete_sized)((void*)cur, 0x38);
        }
    }
    return (unsigned int)(bool)(result);
}

// sub_1414b4fb0  name: BSScript::Internal::VirtualMachine::BindObject  // src: FO4_PDB (order: between 1414b4dd0 and 1414b5fc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 344, here 412)
// Iterates a refcounted list on *owner under alloc tag 0x18, invoking callbacks or falling back to sub_14148fb60.
void BSScript__Internal__VirtualMachine::BindHandleObjects(char** owner /* src: GUESS (medium) (*owner is the target and *owner+8 is the node list) */, void* arg /* src: GUESS (low) (forwarded to the vslot call and the callback) */, unsigned char conditional /* src: GUESS (medium) (per the comment above) */) {
    SKD_FN(1414b4fb0);
    if (!*owner)
        return;

    TagScope_1414b4fb0 tag(0x18);  // src: GUESS (medium) (RAII alloc tag for the duration of the bind)
    ((void (*)(char*, char**, void*, unsigned char))(*(const BSScript__IVMObjectBindInterface_vtbl**)this)->HandleLoadedBinding)(((char*)this), owner, arg, conditional);

    NodePtr_1414b4fb0 cur(*(Node_1414b4fb0**)&((BSScript__Object*)(*owner))->type);  // src: GUESS (medium) (owning reference to the current list node)
    bool done = false;  // src: GUESS (medium) (set when a callback reports completion)
    Node_1414b4fb0* n = cur.p;
    if (n) {
        while (!done) {
            unsigned entryFlags = 0;  // src: GUESS (low) (out parameter of the 0x68 lookup)
            BSScript__IVirtualMachine* subObj = (BSScript__IVirtualMachine*)(((char*)this) - 0x10);  // src: GUESS (medium) (object at the base of ((char*)this), used for the 0x68 slot)
            if (subObj->GetTypeIDForScriptObject(n->payload, &entryFlags)) {
                BSScript__IObjectHandlePolicy* cbObj = *(BSScript__IObjectHandlePolicy**)&this->errorLogger;  // src: GUESS (medium) (callback object stored at +0x80)
                done = cbObj->HandleIsType(entryFlags, (uint64_t)arg);
            }
            cur.assign_1414b4fb0(n->next);
            n = cur.p;
            if (!n) {
                if (done)
                    break;
                goto fallback;
            }
        }
    } else {
    fallback:
        char* target = *owner;
        BSScript__IObjectHandlePolicy* cbObj = *(BSScript__IObjectHandlePolicy**)&this->errorLogger;
        void* cbArg = (void*)cbObj->EmptyHandle();  // src: GUESS (low) (result of the 0x18 slot)
        BSScript_Object_SetHandle(target, cbArg);
    }
}

// sub_1414b54d0  name: BSScript::Internal::VirtualMachine::RemoveAllBoundObjects  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSScript::IVMObjectBindInterface; the LE vtable of the class has the same number of slots and this function there)
// Releases tagged entries from a lock-guarded array under a recursive lock, restoring the TLS word.
void BSScript__Internal__VirtualMachine::RemoveAndReleaseKeyedEntries(void* key /* src: GUESS (low) */) {
    SKD_FN(1414b54d0);
    // `this` is the BSScript__IVMObjectBindInterface sub-object at +0x10 (retail: BSScript__Internal__VirtualMachine's vtable for BSScript__IVMObjectBindInterface, slot 0x5); the object is `outer`
    BSScript__Internal__VirtualMachine* outer = reinterpret_cast<BSScript__Internal__VirtualMachine*>(reinterpret_cast<char*>(this) - 0x10);
    BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */ = this;
    Opaque_1414b54d0_keyCopy* keyCopy = (Opaque_1414b54d0_keyCopy*)key;  // src: GUESS (medium) (copy whose address is passed to sub_1414ccf20)
    int* tlsWord = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) (TLS slot 0x768)
    int savedTls = *tlsWord;  // src: GUESS (medium) (TLS word before the lock)
    int tlsSnapshot = *tlsWord;  // src: GUESS (medium) (second read of the same TLS word)
    *tlsWord = 0x18;
    Struct_1414b54d0_lockWord* lockWord = (Struct_1414b54d0_lockWord*)&outer->attachedScriptsLock.owningThread;  // src: GUESS (medium) (recursive lock: owner at +0, count at +4)
    BSRecursiveLock_Lock((unsigned*)lockWord, 0);
    // Small array of 0x18 bytes: {u64 count; 2 inline slots, or a heap pointer in slot 0}.
    // sub_1414ccf20 fills it through the out pointer.
    struct {
        unsigned long long n;
        unsigned long long e[2];
    } smallArray = {0};  // src: GUESS (high) (0x18 small array per comment above)
    unsigned long long& count = smallArray.n;  // src: GUESS (high) (count field of smallArray)
    int leftover;  // src: GUESS (low) (non-zero means one tagged entry to release after the lock block)
    unsigned long long(&slots)[2] = smallArray.e;  // src: GUESS (high) (inline slots or heap pointer)
    if (HashTable_FindAndErase((char*)&outer->attachedScripts, (u64*)&keyCopy, (int*)&smallArray)) {
        unsigned idx = 0;  // src: GUESS (medium) (loop index over entries)
        unsigned n = count;  // src: GUESS (medium) (entry count)
        for (; idx < n; ++idx) {
            unsigned long long* entries = slots;  // src: GUESS (medium) (inline or heap entry array)
            if (n > 1)
                entries = (unsigned long long*)slots[0];
            unsigned long long ptr = entries[idx] & 0xFFFFFFFFFFFFFFFEULL;  // src: GUESS (medium) (low bit is the tag)
            if (ptr) {
                BSScript_Object_ClearObjectVariables(ptr);
                n = count;
            }
        }
        if (n == 1) {
            slots[0] &= ~1ULL;
            BSScript_Object_ReleaseHeld((void**)slots);
            leftover = 0;
            count = 0;
        } else {
            if (n > 1) {
                unsigned j = 0;  // src: GUESS (low) (loop index over heap entries)
                do {
                    u64* slot = &((u64*)slots[0])[j];  // src: GUESS (medium) (heap entry slot)
                    *slot &= ~1ULL;
                    BSScript_Object_ReleaseHeld((void**)slot);
                    ++j;
                } while (j < (unsigned)count);
                Opaque_1414b54d0_heapPtr* heapPtr = (Opaque_1414b54d0_heapPtr*)slots[0];  // src: GUESS (medium) (heap block to free)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, heapPtr, false);  // MemoryManager::Deallocate
            }
            leftover = 0;
            count = 0;
        }
    } else {
        leftover = count;
    }
    if (leftover == 1) {
        slots[0] &= ~1ULL;
        BSScript_Object_ReleaseHeld((void**)slots);
    }
    // Recursive lock release: only the owning thread may unwind the lock word.
    if (lockWord && (_mm_lfence(), lockWord->owningThread == (int)GetCurrentThreadId())) {
        if (lockWord->lockCount == 1) {
            lockWord->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lockWord->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockWord->lockCount);
        }
        *tlsWord = tlsSnapshot;
    } else {
        *tlsWord = savedTls;
    }
}

// sub_1414b5820  name: BSScript::Internal::VirtualMachine::HandleCObjectDeletion  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSScript::IVMObjectBindInterface; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// sub_1414b5820: TLS-tag-scoped worker over a1+0x9390 lock; releases array entries and lock.
void BSScript__Internal__VirtualMachine::RemoveObjectBindings(long long key /* src: GUESS (medium) */) {
    SKD_FN(1414b5820);
    // `this` is the BSScript__IVMObjectBindInterface sub-object at +0x10 (retail: BSScript__Internal__VirtualMachine's vtable for BSScript__IVMObjectBindInterface, slot 0x7); the object is `outer`
    BSScript__Internal__VirtualMachine* outer = reinterpret_cast<BSScript__Internal__VirtualMachine*>(reinterpret_cast<char*>(this) - 0x10);
    Struct_1414b5820_self* self /* src: GUESS (medium) */ = (Struct_1414b5820_self*)this;
    long long keyCopy = key;  // src: GUESS (medium)
    // ONE 0x18 small array {u64 count; 2 inline slots / heap ptr @+8} (retail count rsp0-0x50, slots +8): sub_1414ccf20
    // fills both through r8
    struct {
        long long n;
        long long e[2];
    } sa = {0};  // src: GUESS (medium)
    long long& count = sa.n;  // src: GUESS (medium)
    long long(&slots)[2] = sa.e;  // src: GUESS (medium)
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tag = (unsigned*)(((char**)tls)[(unsigned long long)g_tls_index] + 0x768);  // src: GUESS (low)
    TagScope_1414b5820 scope(tag);
    unsigned* lock = &self->frozenStacks;  // src: GUESS (medium)

    // BSRecursiveLock::Lock
    BSRecursiveLock_Lock(lock, 0);
    unsigned long long heapIdx = 0;  // src: GUESS (low)
    count = 0;
    int releaseFlag;  // src: GUESS (low)
    // HashTable::FindAndErase
    if (HashTable_FindAndErase((char*)&outer->attachedScripts, (u64*)&keyCopy, (int*)&sa)) {
        BSScript__IObjectHandlePolicy* owner = outer->handlePolicy;  // src: GUESS (low)
        void* ctx = (void*)owner->EmptyHandle();  // src: GUESS (low)
        unsigned idx = 0;  // src: GUESS (low)
        unsigned n = count;  // src: GUESS (medium)
        if ((unsigned)count) {
            do {
                long long* base = slots;
                if (n > 1)
                    base = (long long*)slots[0];
                BSScript__Object* entry = (BSScript__Object*)((unsigned long long)base[idx] & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (low)
                if (entry) {
                    if (BSScript_Object_GetInUse(entry)) {
                        BSScript_Object_SetHandle((char*)entry, ctx);
                        sub_1414c2610((clib::BSTArray<void>*)&outer->objectsAwaitingCleanup.data, entry);
                    }
                    n = count;
                }
                ++idx;
            } while (idx < n);
            heapIdx = 0;
        }
        if (n == 1) {
            slots[0] &= ~1ll;
            BSScript_Object_ReleaseHeld((void**)slots);  // BSScript::Object::ReleaseHeld
            releaseFlag = 0;
            count = 0;
        } else {
            if (n > 1) {
                do {
                    s64* slot = &((s64*)slots[0])[heapIdx];  // src: GUESS (low)
                    *slot &= ~1ll;
                    BSScript_Object_ReleaseHeld((void**)slot);  // BSScript::Object::ReleaseHeld
                    heapIdx = (unsigned)(heapIdx + 1);
                } while ((unsigned)heapIdx < (unsigned)count);
                Opaque_1414b5820_heapPtr* heapPtr = (Opaque_1414b5820_heapPtr*)slots[0];  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
                MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, heapPtr, false);  // MemoryManager::Deallocate
            }
            releaseFlag = 0;
            count = 0;
        }
    } else {
        releaseFlag = count;
    }
    if (releaseFlag == 1) {
        slots[0] &= ~1ll;
        BSScript_Object_ReleaseHeld((void**)slots);  // BSScript::Object::ReleaseHeld
    }
    _mm_lfence();
    // release the recursive lock if this thread owns it
    if (lock && *lock == (unsigned)GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
    }
}

// sub_1414b5e10  name: BSScript::Internal::VirtualMachine::CreateObject  // src: FO4_PDB (order: between 1414b4dd0 and 1414b5fc0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 420, here 415)
// Reconstructed sub_1414b5e10: vtable-driven object build into *a4 with TLS tag save/restore and refcount release.
unsigned int BSScript__Internal__VirtualMachine::CreateObject(void* request /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void** outObj /* src: GUESS (medium) */) {
    SKD_FN(1414b5e10);
    BSScript__Internal__VirtualMachine* self = (BSScript__Internal__VirtualMachine*)((char*)this - 0x10);  // `this` is the BSScript::IVMObjectBindInterface part
    // RAII guard: saves the per-thread tag and restores it on every return path
    TagScope_1414b5e10 threadTagGuard((int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768), 0x16);  // src: GUESS (low)
    void* handles[3];  // src: GUESS (medium)
    void* built = nullptr;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)

    Opaque_1414b5e10_prev* prev = (Opaque_1414b5e10_prev*)*outObj;  // src: GUESS (medium)
    if (prev) {
        *outObj = nullptr;
        BSScript_Object_ReleaseAndFree((BSScript__Object*)prev);
    }
    handles[0] = nullptr;
    ok = ((BSScript__IVirtualMachine*)&((Struct_1414b5e10_this*)this)[-1].unk00[0])->GetScriptObjectType1(request, handles);
    if (ok) {
        unsigned count = BSScript_ObjectTypeInfo_GetVariableCount(handles[0]);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        ScriptObjectHandleEntry* mem = (ScriptObjectHandleEntry*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, ((unsigned long long)count + 3) << 4, 0, false);  // src: GUESS (low)
        handles[2] = mem;
        if (mem)
            built = BSScript_Object_ctor(mem, handles, self->handlePolicy, flags);
        Opaque_1414b5e10_prev* prevOut = (Opaque_1414b5e10_prev*)*outObj;  // src: GUESS (medium)
        if (built != prevOut) {
            if (built)
                BSScript_Object_IncRef((BSScript__Object*)built);
            *outObj = built;
            BSScript_Object_ReleaseAndFree((BSScript__Object*)prevOut);
        }
        if (*outObj) {
            BSScript__IObjectHandlePolicy* owner = (BSScript__IObjectHandlePolicy*)(*(char**)&self->handlePolicy);  // src: GUESS (medium)
            void* vfResult = (void*)owner->EmptyHandle();  // src: GUESS (low)
            BSScript_ObjectBindPolicy_BindObject(((char*)self->objectBindPolicy), outObj, vfResult);
            BSScript_Object_Construct(*outObj);
        } else {
            ok = false;
        }
    }
    BSScript__ObjectTypeInfo* ref = (BSScript__ObjectTypeInfo*)handles[0];  // src: GUESS (medium)
    if (ref && _InterlockedExchangeAdd((volatile long*)ref, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor(ref);
        ((void (*)(void*, unsigned))operator_delete_sized)(ref, 0x38);
    }
    return (unsigned int)(bool)(ok);
}

// sub_1414b7160  name: BSScript::Internal::VirtualMachine::LoadGame  // src: FO4_PDB (order: between 1414b3ca0 and 1414b9b10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3531, here 2840)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414b7160: BSScript::Internal::VirtualMachine save data loader
unsigned int BSScript__Internal__VirtualMachine::Load(BSMemStorage* reader /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, bool* dataOk /* src: GUESS (medium) */, bool* abortLoad /* src: GUESS (medium) */) {
    SKD_FN(1414b7160);
    BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */ = this;
    (*(unsigned short*)&vm->queuedUnbinds.data) = 0;
    uint16_t saveVersion = 0;  // src: GUESS (high) (version word read from save header)
    int readResult = reader->Read(2, (void*)&saveVersion);  // src: GUESS (high) (read result)
    if (readResult == 0) {
        (*(unsigned short*)&vm->queuedUnbinds.data) = saveVersion;
        if (reader->swapBytes) {
            (*(unsigned short*)&vm->queuedUnbinds.data) = _rotr16((*(unsigned short*)&vm->queuedUnbinds.data), 8);
        }
    }
    bool loadOk = (readResult == 0);  // src: GUESS (medium) (overall success flag)
    if (readResult != 0 || (*(unsigned short*)&vm->queuedUnbinds.data) == 0xFFFF) {
        *abortLoad = true;
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)(*(void**)&vm->pendingUnregisters.size), "VM tried to load save flagged as invalid. Ignoring load request.", 2u);
        loadOk = false;
    } else {
        *abortLoad = false;
        uint16_t version = (*(unsigned short*)&vm->queuedUnbinds.data);  // src: GUESS (medium) (save format version)
        if (version > 6u) {
            char buf[0x400];  // src: GUESS (medium) (format message buffer)
            crt_sprintf_s_18990(buf, 0x400u, "VM Save file version number is too new. Expected %u or lower, found %u", 6, (unsigned)version);
            BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)(*(void**)&vm->pendingUnregisters.size), buf, 2u);
            loadOk = false;
        } else if (loadOk) {
            bool strTableOk = CompiledScriptLoader_ReadStringTable(&((Struct_1414b7160_vm_2*)vm)->stringTable, (Store*)reader, (*(unsigned short*)&vm->queuedUnbinds.data) >= 6u);  // src: GUESS (medium) (string table load result)
            char* vmbase;
            if (!strTableOk) {
                BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)(*(void**)&vm->pendingUnregisters.size), "Failed to load string table for internal VM save data", 2u);
                vmbase = (char*)vm - 0x18;
            } else {
                vmbase = (char*)vm - 0x18;
                if (!BSScript_Internal_ReadableTypeTable_Init(&((Struct_1414b7160_vm_2*)vm)->typeTable, reader, (char*)vm, vmbase)) {
                    strTableOk = false;
                    BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)(*(void**)&vm->pendingUnregisters.size), "Failed to load type table for internal VM save data", 2u);
                }
            }

            Table68 tbl;
            {
                SpinLockGuard_1414b7160 g1((unsigned*)&vm->frozenStacksLock.lockCount);
                SpinLockGuard_1414b7160 g2((unsigned*)&((Struct_1414b7160_vm_2*)vm)->stacksLock);
                SpinLockGuard_1414b7160 g3((unsigned*)&((Struct_1414b7160_vm_2*)vm)->arraysLock);

                int sizeA = 0;  // src: GUESS (low) (first saved count)
                unsigned int sizeB = 0;  // src: GUESS (low) (second saved count)
                unsigned int sizeC = 0;  // src: GUESS (low) (third saved count)
                bool step1 = strTableOk && BSScript_Internal_VirtualMachine_LoadObjectTable(vmbase, reader, ctx, &sizeA, dataOk);
                if ((*(unsigned short*)&vm->queuedUnbinds.data) >= 3u) {
                    step1 = step1 && BSScript_Internal_VirtualMachine_LoadArrayTable(vmbase, reader, &sizeB, dataOk);
                }
                bool step2 = step1 && BSScript_Internal_VirtualMachine_LoadStackTable(vmbase, reader, &sizeC, dataOk) && BSScript_Internal_VirtualMachine_LoadObjects(vmbase, reader, sizeA, (char*)dataOk, (char*)&tbl);
                if ((*(unsigned short*)&vm->queuedUnbinds.data) >= 3u) {
                    step2 = step2 && BSScript_Internal_VirtualMachine_LoadArrays(vmbase, reader, sizeB, dataOk);
                }
                strTableOk = step2 && BSScript_Internal_VirtualMachine_LoadStacks(vmbase, reader, sizeC, dataOk);
            }

            bool step3;
            {
                SpinLockGuard_1414b7160 g4((unsigned*)&(*(unsigned char(*)[37112])(&vm->typesToUnload.data)));
                step3 = strTableOk && BSScript_Internal_VirtualMachine_LoadFuncMsgQueue(vmbase, reader, (uint8_t*)dataOk);
            }

            bool step4;
            {
                SpinLockGuard_1414b7160 g5((unsigned*)&((Struct_1414b7160_vm_2*)vm)->suspendQueueLock);
                step4 = step3 && BSScript_Internal_VirtualMachine_LoadSuspendQueue(vmbase, reader, (*(void**)&vm->suspendQueueLock.owningThread), (char*)vm->stacksToResume, dataOk) && BSScript_Internal_VirtualMachine_LoadSuspendQueue(vmbase, reader, (*(void**)&vm->overflowSuspendArray2.capacity), (char*)(*(void**)&vm->overflowSuspendArray2.size), dataOk);
            }

            bool step5;
            {
                SpinLockGuard_1414b7160 g6((unsigned*)&((Struct_1414b7160_vm_2*)vm)->stackIdLock);
                if (step4 && ReadUInt32Endian_c50d0(reader, &vm->nextStackID) == 0) {
                    step5 = true;
                    if (vm->nextStackID > 0) {
                        uint32_t val = 0;
                        uint32_t tmp = 0;
                        if (reader->Read(4, (void*)&tmp) != 0) {
                            step5 = false;
                        } else {
                            val = tmp;
                            if (reader->swapBytes) {
                                val = _byteswap_ulong(val);
                            }
                            step5 = true;
                            bool r = ((bool (*)(char*, unsigned int, char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)vm)->GetParentNativeType)((char*)vm, val, (char*)((Struct_1414b7160_vm_2*)vm)->unk9378);  // class: GUESS (confidence: medium) (read, not recorded)
                            *dataOk = (r && *dataOk);
                        }
                    }
                } else {
                    step5 = false;
                }
            }

            bool step6;
            {
                SpinLockGuard_1414b7160 g7((unsigned*)&((Struct_1414b7160_vm_2*)vm)->resetLock);
                uint32_t count = 0;
                uint32_t tmp = 0;
                if (step5 && reader->Read(4, (void*)&tmp) == 0) {
                    count = tmp;
                    if (reader->swapBytes) {
                        count = _byteswap_ulong(count);
                    }
                    step6 = true;
                } else {
                    step6 = false;
                }

                for (uint32_t i = 0; i < count; ++i) {
                    if (!step6) {
                        break;
                    }
                    uint64_t handle = 0;
                    if (!(*(bool(__fastcall**)(char*, unsigned char*, uint64_t*))((*(unsigned long long*)vm) + 0x70))((char*)vm, (unsigned char*)reader, &handle)) {
                        step6 = false;
                    } else {
                        step6 = true;
                        BSScript__Object* obj = nullptr;
                        bool r = ((bool (*)(char*, unsigned long long, BSScript__Object**))(*(const BSScript__Internal__VirtualMachine_vtbl**)vm)->GetScriptObjectType2)((char*)vm, handle, &obj);  // class: GUESS (confidence: medium) (read, not recorded)
                        *dataOk = (r && *dataOk);
                        if (obj) {
                            void* func[2];
                            func[0] = vtbl_1417e16e8;
                            func[1] = &(*(void**)&vm->arrays.capacity);
                            unsigned idx = BSTArrayBase_AddUninitialized(&vm->objectResetLock.owningThread, (IAllocatorFunctor*)func, vm->arrays.size, 8u);
                            func[0] = vtbl_1417e1408;
                            if (idx != 0xFFFFFFFFu) {
                                ((BSScript__Object**)(*(void**)&vm->arrays.capacity))[idx] = obj;
                                if (obj) {
                                    BSScript_Object_IncRef(obj);
                                }
                            }
                            if (obj && BSScript_Object_DecRef(obj) == 0) {
                                BSScript_Object_Dtor(obj);
                                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                                    MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                                }
                                MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, obj, false);
                            }
                        }
                    }
                }
            }

            if ((*(unsigned short*)&vm->queuedUnbinds.data) >= 4u) {
                SpinLockGuard_1414b7160 g8((unsigned*)&((Struct_1414b7160_vm_2*)vm)->unbindQueueLock);
                loadOk = step6 && BSScript_Internal_VirtualMachine_LoadQueuedUnbindArray(vmbase, reader, dataOk);
            } else {
                loadOk = step6;
            }

            if (tbl.count > 0) {
                SpinLockGuard_1414b7160 g9((unsigned*)&((Struct_1414b7160_vm_2*)vm)->suspendQueueLock);
                Visitor48 vis(&tbl, vmbase);
                sub_1414c2a20(vm->stacksToResume, &vis, true);
                sub_1414c2a20((*(void**)&vm->overflowSuspendArray2.size), &vis, true);

                uint32_t limit = (vis.arr.size >> 1) + 1;
                bool done0 = false;
                bool done1 = false;
                if (limit != 0) {
                    for (uint32_t i = 0; i < limit; ++i) {
                        if (done0 && done1) {
                            break;
                        }
                        StackPair pair = {nullptr, nullptr};
                        if (!done1) {
                            void* q = (*(void**)&vm->overflowSuspendArray2.capacity);
                            if ((*(bool(__fastcall**)(void*, StackPair*))(*(uint64_t*)q + 0x18))(q, &pair)) {
                                Struct_1414b7160_arr* arr = (Struct_1414b7160_arr*)(*(void**)&vm->overflowSuspendArray2.size);
                                void* func[2];
                                func[0] = vtbl_1417e16e8;
                                func[1] = arr;
                                unsigned idx = BSTArrayBase_AddUninitialized(&((Struct_1414b7160_arr_2*)arr)->count, (IAllocatorFunctor*)func, arr->capacity, 0x10u);
                                func[0] = vtbl_1417e1408;
                                if (idx != 0xFFFFFFFFu) {
                                    StackPair* dst = (StackPair*)(*(char**)arr + 0x10ULL * idx);
                                    dst->first = pair.first;
                                    if (pair.first) {
                                        _InterlockedIncrement((volatile long*)pair.first);
                                    }
                                    dst->second = pair.second;
                                    if (pair.second) {
                                        _InterlockedIncrement((volatile long*)(pair.second)->unk08);
                                    }
                                }
                            } else {
                                done1 = true;
                            }
                        } else {
                            done1 = true;
                        }

                        if (!done0) {
                            void* q = (*(void**)&vm->suspendQueueLock.owningThread);
                            if ((*(bool(__fastcall**)(void*, StackPair*))(*(uint64_t*)q + 0x18))(q, &pair)) {
                                Struct_1414b7160_arr* arr = (Struct_1414b7160_arr*)vm->stacksToResume;
                                void* func[2];
                                func[0] = vtbl_1417e16e8;
                                func[1] = arr;
                                unsigned idx = BSTArrayBase_AddUninitialized(&((Struct_1414b7160_arr_2*)arr)->count, (IAllocatorFunctor*)func, arr->capacity, 0x10u);
                                func[0] = vtbl_1417e1408;
                                if (idx != 0xFFFFFFFFu) {
                                    StackPair* dst = (StackPair*)(*(char**)arr + 0x10ULL * idx);
                                    dst->first = pair.first;
                                    if (pair.first) {
                                        _InterlockedIncrement((volatile long*)pair.first);
                                    }
                                    dst->second = pair.second;
                                    if (pair.second) {
                                        _InterlockedIncrement((volatile long*)(pair.second)->unk08);
                                    }
                                }
                            } else {
                                done0 = true;
                            }
                        } else {
                            done0 = true;
                        }

                        if (pair.second) {
                            if (_InterlockedExchangeAdd((volatile long*)(pair.second)->unk08, -1) == 1) {
                                ((PolymorphicObject*)pair.second)->DeletingDtor(1);
                            }
                        }
                        if (pair.first) {
                            if (_InterlockedExchangeAdd((volatile long*)pair.first, -1) == 1) {
                                ((void (*)(BSScript__Stack* self))BSScript_Stack_Dtor)((BSScript__Stack*)pair.first);
                                operator_delete_sized(pair.first, 0xA0);
                            }
                        }
                    }
                }

                for (uint32_t i = 0; i < vis.arr.size; ++i) {
                    Struct_1414b7160_elem* elem = (Struct_1414b7160_elem*)(vis.arr.data + 0x10ULL * i);
                    BSScript_Internal_VirtualMachine_SuspendStack(vmbase, (volatile long*)elem->stack, (void**)&elem->queryHolder);
                    Opaque_1414b7160_t0* suspendQueue = (Opaque_1414b7160_t0*)(*(void**)&vm->suspendQueueLock.owningThread);
                    (*(void**)&vm->suspendQueueLock.owningThread) = (*(void**)&vm->overflowSuspendArray2.capacity);
                    (*(void**)&vm->overflowSuspendArray2.capacity) = suspendQueue;
                    Opaque_1414b7160_t1* resumeQueue = (Opaque_1414b7160_t1*)vm->stacksToResume;
                    *(void**)&vm->stacksToResume = (*(void**)&vm->overflowSuspendArray2.size);
                    (*(void**)&vm->overflowSuspendArray2.size) = resumeQueue;
                }
            }
        }
    }

    BSScript_CompiledScriptLoader_FreeStringTable(&((Struct_1414b7160_vm_2*)vm)->stringTable);
    sub_1414ac200(&((Struct_1414b7160_vm_2*)vm)->typeTable);
    return (unsigned int)(bool)(loadOk);
}

// sub_1414b7c80  name: BSScript::Internal::VirtualMachine::MarkSaveInvalid  // src: FO4_PDB (order: between 1414b3ca0 and 1414b9b10; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 121)
// sub_1414b7c80: conditional 16-bit marker write to a stream (ROR-swapped 0xFFFF, vcall or sub_1402fec00 + append).
long long BSScript__Internal__VirtualMachine::MarkSaveInvalid_b7c80(char* stream /* src: GUESS (low) */) {
    SKD_FN(1414b7c80);
    unsigned short marker = 0xFFFF;  // src: GUESS (medium)
    // Flag at +0xC selects big-endian output of the end marker.
    if (stream[0xC] != 0)
        marker = _rotr16(marker, 8);
    if (!stream[0x18] || !((Struct_1414b7c80_stream*)stream)->upStreamBuffer)
        return ((long long (*)(void*, unsigned long long, unsigned short*))(*(const BSStorage_vtbl**)stream)->Write)(stream, 2, &marker);
    int status = BSStorage_PrepareStreamBuffer((Stream*)stream, 2);  // src: GUESS (medium)
    if (status == 0) {
        Struct_1414b7c80_dest* dest = (Struct_1414b7c80_dest*)*(char**)&((Struct_1414b7c80_stream*)stream)->upStreamBuffer;  // src: GUESS (low)
        Struct_1414b7c80_cursor* cursor = (Struct_1414b7c80_cursor*)dest->writePosition;  // src: GUESS (medium)
        cursor->marker = marker;
        dest->writePosition = &cursor->unk02;
        return marker;  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}

// sub_1414b7d10  name: BSScript::Internal::VirtualMachine::CleanupSave  // src: FO4_PDB (order: between 1414b3ca0 and 1414b9b10; position, no other candidate close, 1 direct neighbour paired; FO4 size 110, here 119)
// Initialises fields at +0x94b4, +0x94c0, and +0x94f0 under TLS alloc tag 0x14.
void BSScript__Internal__VirtualMachine::InitializeFields() {
    SKD_FN(1414b7d10);
    TagScope_1414b7d10 tag(0x14);
    *(u64*)(((char*)this) + 0x94b4) = 0;
    BSScript_Internal_WritableStringTable_Clear((u64*)(((char*)this) + 0x94c0));
    BSScript_Internal_WritableTypeTable_Clear((long long*)(((char*)this) + 0x94f0));
}

// sub_1414b7d90  name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: LE_MAP (?GetVariableValue@VirtualMachine@Internal@BSScript@@UBE_N_KABVBSFixedStringCI@@IAAVVariable@3@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 2.4 above the next one)
// Clears tables at +0x9438 and +0x9468 and resets base at -0x18 under spinlock +0x9428 and alloc tag 0x14.
void BSScript__Internal__VirtualMachine::ResetState() {
    SKD_FN(1414b7d90);
    TagScope_1414b7d90 tag(0x14);  // src: GUESS (medium) alloc tag held for the reset
    SpinLockGuard_1414b7d90 lockGuard((unsigned*)(((char*)this) + 0x9428));  // src: GUESS (medium) guards the reset
    BSTScatterTableBase_KillTable_c4ff0((char*)&this->objectsAwaitingReset.size, EmptyFunction_ca960, true);
    BSTScatterTableBase_KillTable_c4f10((char*)&this->objectTable.allocPad, EmptyFunction_ca950, true);
    BSScript_Internal_VirtualMachine_ProcessArrayCleanup(((char*)this) - 0x18, 0.0f);
}

// sub_1414b8b80  name: VirtualMachine::FindObjectByHandle  // src: GUESS (confidence: low) (Takes a key, releases a previous *out object, looks up via self+0x9430 under a spin-lock at self+0x9)
__int64 BSScript__Internal__VirtualMachine::FindObjectByHandle(__int64 key /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    SKD_FN(1414b8b80);
    BSScript__Internal__VirtualMachine* whole = (BSScript__Internal__VirtualMachine*)((char*)this - 0x18);  // `this` is the BSScript::IVMSaveLoadInterface part
    // `this` is the BSScript__IVMSaveLoadInterface sub-object at +0x18 (retail: BSScript__Internal__VirtualMachine's vtable for BSScript__IVMSaveLoadInterface, slot 0xa); the object is `outer`
    BSScript__Internal__VirtualMachine* outer = reinterpret_cast<BSScript__Internal__VirtualMachine*>(reinterpret_cast<char*>(this) - 0x18);
    s64 keyCopy = key;  // passed by address to sub_1414ca460 (src: GUESS (low))
    Struct_1414b8b80_recursiveLock* recursiveLock = (Struct_1414b8b80_recursiveLock*)&whole->objectLock;  // owner thread id at +0, recursion count at +4 (src: GUESS (medium))
    BSRecursiveLock_Lock((unsigned*)recursiveLock, 0);
    Opaque_1414b8b80_prev* prev = (Opaque_1414b8b80_prev*)*out;  // src: GUESS (medium)
    if (prev) {
        *out = 0;
        BSScript_Object_ReleaseAndFree((BSScript__Object*)prev);
    }
    unsigned char result = sub_1414ca460(&outer->objectTable, &keyCopy, out);  // src: GUESS (medium)
    if (recursiveLock) {
        _mm_lfence();
        if (*(volatile long*)recursiveLock == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&recursiveLock->lockCount == 1) {
                *(volatile long*)recursiveLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&recursiveLock->lockCount, 0, 1);
                return result;
            }
            _InterlockedDecrement((volatile long*)&recursiveLock->lockCount);
        }
    }
    return result;
}

// sub_1414b8c60  name: BSScript::Internal::VirtualMachine::FindObjectByHandle  // src: GUESS (confidence: low) (takes a recursive lock at self+0x9428, releases the old *out object, then looks up a key in the self)
// sub_1414b8c60: acquire recursive lock at a1+0x9428, release *a3 and call sub_1414ca3b0, then unlock.
unsigned int BSScript__Internal__VirtualMachine::FindObjectByHandle_1414b8c60(__int64 handle /* src: GUESS (low) */, __int64* out /* src: GUESS (medium) */) {
    SKD_FN(1414b8c60);
    // `this` is the BSScript__IVMSaveLoadInterface sub-object at +0x18 (retail: BSScript__Internal__VirtualMachine's vtable for BSScript__IVMSaveLoadInterface, slot 0xd); the object is `outer`
    BSScript__Internal__VirtualMachine* outer = reinterpret_cast<BSScript__Internal__VirtualMachine*>(reinterpret_cast<char*>(this) - 0x18);
    s64 key = handle;  // src: GUESS (medium)  // local copy: its address is passed to the lookup
    unsigned* lock = (unsigned*)(((char*)this) + 0x9428);  // src: GUESS (medium)
    try {
        BSRecursiveLock_Lock(lock, 0);
        Struct_14149bce0* obj = (Struct_14149bce0*)*out;  // src: GUESS (medium)
        if (obj) {
            *out = 0;
            ReleaseRefCountedObject_cc9e0((__int64)obj);
        }
        unsigned char result = BSTHashMap_Find_ca3b0(&outer->arrayTable, &key, out);  // src: GUESS (medium)
        if (lock) {
            // recursive unlock: drop one level, release the owner only when the count reaches zero
            _mm_lfence();
            if (lock[0] == (unsigned)GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                    return (unsigned int)(unsigned char)(result);
                }
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
        return (unsigned int)(unsigned char)(result);
    } catch (...) {
        throw;
    }
}

// sub_1414b8d20  name: BSScript_Internal_VirtualMachine::ReadVersionedInt  // src: GUESS (confidence: low) (reads 8 or 4 bytes from stream based on version at owner+0x94b0, then byte-swaps if flagged)
// Reads a 32-bit or 64-bit integer from stream a2 (depending on version at a1+0x94b0) with optional byte-swapping.
bool BSScript__Internal__VirtualMachine::ReadVersionedInt(BSMemStorage* stream /* src: GUESS (high) */, unsigned long long* outValue /* src: GUESS (high) */) {
    SKD_FN(1414b8d20);
    unsigned int val32 = 0;  // src: GUESS (medium) (widened result, stored to outValue)
    *outValue = 0;
    int (*readFn)(char*, unsigned int, void*) = *(int (**)(char*, unsigned int, void*))(*(uintptr_t*)stream + 0x20);  // src: GUESS (medium) (stream vtable read slot)
    int err;  // src: GUESS (low) (status returned by the stream read)
    if (*(unsigned short*)(((char*)this) + 0x94b0) >= 5u) {
        unsigned long long tmp64;  // src: GUESS (medium) (8-byte read buffer)
        err = readFn((char*)stream, 8, &tmp64);
        if (!err) {
            *outValue = tmp64;
            if (stream->swapBytes) {
                *outValue = _byteswap_uint64(*outValue);
                return err == 0;
            }
        }
    } else {
        unsigned int tmp32;  // src: GUESS (medium) (4-byte read buffer)
        err = readFn((char*)stream, 4, &tmp32);
        if (!err) {
            val32 = tmp32;
            volatile unsigned int swapTmp = val32;  // src: GUESS (medium) (volatile byte-swap scratch)
            if (stream->swapBytes) {
                swapTmp = _byteswap_ulong(swapTmp);
                val32 = swapTmp;
            }
        }
        *outValue = val32;
    }
    return err == 0;
}

// sub_1414b8dd0  name: BSScript::Internal::VirtualMachine::GetStackByID  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xf of BSScript::IVMSaveLoadInterface; LE has it between GetArrayBySaveHandle and GetWritableStringTable; looks a stack up by its ID into a smart pointer)
// sub_1414b8dd0: drop a refcounted handle at a3 (freeing on last ref), call sub_1414c9f60, then release the a1+0x9300 spin lock.
unsigned int BSScript__Internal__VirtualMachine::ReleaseHandleAndRelookup(int lookupKey /* src: GUESS (low) */, volatile long** handle /* src: GUESS (medium) */) {
    SKD_FN(1414b8dd0);
    // `this` is the BSScript__IVMSaveLoadInterface sub-object at +0x18 (retail: BSScript__Internal__VirtualMachine's vtable for BSScript__IVMSaveLoadInterface, slot 0xf); the object is `outer`
    BSScript__Internal__VirtualMachine* outer = reinterpret_cast<BSScript__Internal__VirtualMachine*>(reinterpret_cast<char*>(this) - 0x18);
    BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */ = this;
    int keyCopy = lookupKey;  // src: GUESS (low) -- passed by address to sub_1414c9f60
    volatile long* lock = (volatile long*)&self->stacksToResumeOverflow;  // src: GUESS (medium) -- spin lock at +0x9300
    BSRecursiveLock_Lock((unsigned*)&self->stacksToResumeOverflow, 0);
    volatile long* refObj = *handle;  // src: GUESS (medium)
    if (refObj) {
        *handle = 0;
        // last reference: destroy the object
        if (_InterlockedExchangeAdd(refObj, -1) == 1) {
            BSScript_Stack_Dtor((char*)refObj);
            ((void (*)(volatile long*, unsigned))operator_delete_sized)(refObj, 0xa0);
        }
        lock = (volatile long*)&self->stacksToResumeOverflow;
    }
    unsigned char ok = ((unsigned char (*)(char* self, int* pv, volatile long** out))BSTHashMap_GetAt_c9f60)((char*)&outer->allRunningStacks, &keyCopy, handle);  // src: GUESS (low)
    if (lock) {
        _mm_lfence();
        // recursive spin lock release: owner thread id at +0, recursion count at +4
        if (*(volatile long*)lock == (long)GetCurrentThreadId()) {
            if (*(volatile long*)((Struct_1414b8dd0_lock*)lock)->lockCount == 1) {
                *(volatile long*)lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)((Struct_1414b8dd0_lock*)lock)->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)((Struct_1414b8dd0_lock*)lock)->lockCount);
            }
        }
    }
    return (unsigned int)(unsigned char)(ok);
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
extern "C" void* BSScript_Internal_CodeTasklet_ctor(void* self, void* stack, void* vm, void* owner) throw(...);  // 1414ce5e0: CodeTasklet::CodeTasklet
namespace {
// marks the thread-local allocation tag for a scope
struct MemTagScope_1414b8eb0 {
    unsigned old;
    MemTagScope_1414b8eb0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~MemTagScope_1414b8eb0() { core1_tlsAllocTag = old; }
};
// the tasklet, as far as this function needs it: memory from the MemoryManager singleton, ref count at +8
struct CodeTasklet_1414b8eb0 {
    void** vtbl;               // 00  slot 0 is the deleting destructor
    volatile long refCount;    // 08
    unsigned char unk0C[0x44];
};
// the new-expression: memory from the MemoryManager singleton, then the constructor if there is memory
__forceinline CodeTasklet_1414b8eb0* NewCodeTasklet_1414b8eb0(void* stack, char* machine) {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, (int*)&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sizeof(CodeTasklet_1414b8eb0), 0, false);
    struct FreeOnThrow {
        void* block;
        ~FreeOnThrow() {
            if (block)
                operator_delete_sized(block, sizeof(CodeTasklet_1414b8eb0));
        }
    } guard = { memory };
    CodeTasklet_1414b8eb0* made = memory ? (CodeTasklet_1414b8eb0*)BSScript_Internal_CodeTasklet_ctor(memory, stack, machine - 0x18, *(void**)(machine + 0x68)) : nullptr;
    guard.block = nullptr;
    return made;
}
struct CodeTaskletPointer_1414b8eb0 {
    CodeTasklet_1414b8eb0* ptr;
    __forceinline void operator=(CodeTasklet_1414b8eb0* object) {
        CodeTasklet_1414b8eb0* old = ptr;
        if (object != old) {
            if (object)
                _InterlockedIncrement(&object->refCount);
            ptr = object;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((void (*)(void*, unsigned int))old->vtbl[0])(old, 1);
        }
    }
};
}

// sub_1414b8eb0  name: BSScript::Internal::VirtualMachine::CreateEmptyTasklet  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x16 of BSScript::IVMSaveLoadInterface; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414b8eb0: TLS-tagged lazy alloc + construct, then refcounted pointer swap into *a3; returns true.
// body: MUDCRAB (bsscript/VirtualMachine14b8eb0.cpp)
bool BSScript__Internal__VirtualMachine::CreateCodeTasklet(char* src /* src: GUESS (low) */, void** outPtr /* src: GUESS (medium) */) {
    SKD_FN(1414b8eb0);
    MemTagScope_1414b8eb0 memTag(0x15);  // src: GUESS (low)
    *(CodeTaskletPointer_1414b8eb0*)outPtr = NewCodeTasklet_1414b8eb0(src, (char*)this);
    return true;
}

// sub_1414b8fa0  name: BSScript::Internal::VirtualMachine::DumpRunningStacksToLog  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IVMDebugInterface; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414b8fa0: collects active IDs from queues/tables into a temporary set and purges unreferenced entries
void BSScript__Internal__VirtualMachine::PurgeUnreferencedHandles() {
    SKD_FN(1414b8fa0);
    Struct_1414b8fa0_self* self /* src: GUESS (medium) */ = (Struct_1414b8fa0_self*)this;
    SetObj setObj;  // src: GUESS (medium) temp set of active IDs
    BSScript__ErrorLogger* ctx = (BSScript__ErrorLogger*)self->context;  // src: GUESS (medium) context passed to callbacks
    __int64 pair[2];  // src: GUESS (low) {set, ctx} pair for queue helper
    pair[0] = (__int64)&setObj;
    pair[1] = (__int64)ctx;

    {
        SpinLockGuard_1414b8fa0 lock1((unsigned int*)&self->funcQueueLock);  // src: GUESS (medium) lock for list A
        while (_InterlockedCompareExchange((volatile long*)((Struct_1414b8fa0_self_2*)self)->queueSpinLock, 1, 0) != 0) {
        }
        _mm_mfence();
        for (Node1* i = (Node1*)self->queueHead; i; i = i->next) {  // src: GUESS (medium) list A node
            if (i->state == 1) {
                Struct_1414b8fa0_p* p = i->ptr;  // src: GUESS (medium) referenced object
                if (p->stackState == 0) {
                    unsigned int id = p->stackId;  // src: GUESS (medium) object ID
                    BSTBTree_Insert((char*)&setObj, &id);
                    BSScript_Stack_DumpDebugInfo_a0170(i->ptr, &i->val, ctx);
                }
            }
        }
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)((Struct_1414b8fa0_self_2*)self)->queueSpinLock, 0, 1);

        unsigned int count = self->count;  // src: GUESS (medium) element count of table B
        if (count) {
            Elem24* cur = (Elem24*)self->overflowQueue;  // src: GUESS (medium) table B cursor
            Elem24* end = cur + count;  // src: GUESS (medium) table B end
            for (; cur != end; ++cur) {
                if (cur->state == 1 && cur->ptr->unk58 == 0) {
                    unsigned int id = cur->ptr->unk80;  // src: GUESS (medium) object ID
                    BSTBTree_Insert((char*)&setObj, &id);
                    BSScript_Stack_DumpDebugInfo_a0170(cur->ptr, &cur->val, ctx);
                }
            }
        }
    }

    {
        SpinLockGuard_1414b8fa0 lock2((unsigned int*)&((Struct_1414b8fa0_self_2*)self)->suspendQueueLock);  // src: GUESS (medium) lock for queue pair
        sub_1414c3070(self->stacksToResume, pair);
        Array16* arr1 = (Array16*)self->resumeOverflow;  // src: GUESS (medium) first queue array
        unsigned int firstCount = arr1->size;  // src: GUESS (medium) first queue size
        if (firstCount) {
            Elem16* cur = arr1->data;  // src: GUESS (medium) first queue cursor
            Elem16* end = cur + firstCount;  // src: GUESS (medium) first queue end
            for (; cur != end; ++cur) {
                if (cur->ptr->unk58 == 0) {
                    unsigned int id = cur->ptr->unk80;  // src: GUESS (medium) object ID
                    BSTBTree_Insert((char*)&setObj, &id);
                    BSScript_Stack_DumpDebugInfo_a0170(cur->ptr, &cur->val, ctx);
                }
            }
        }

        sub_1414c3070(self->stacksToSuspend, pair);
        Array16* arr2 = (Array16*)self->suspendOverflow;  // src: GUESS (medium) second queue array
        unsigned int secondCount = arr2->size;  // src: GUESS (medium) second queue size
        if (secondCount) {
            Elem16* cur = arr2->data;  // src: GUESS (medium) second queue cursor
            Elem16* end = cur + secondCount;  // src: GUESS (medium) second queue end
            for (; cur != end; ++cur) {
                if (cur->ptr->unk58 == 0) {
                    unsigned int id = cur->ptr->unk80;  // src: GUESS (medium) object ID
                    BSTBTree_Insert((char*)&setObj, &id);
                    BSScript_Stack_DumpDebugInfo_a0170(cur->ptr, &cur->val, ctx);
                }
            }
        }
    }

    {
        SpinLockGuard_1414b8fa0 lock3((unsigned int*)&((Struct_1414b8fa0_self_2*)self)->stacksLock);  // src: GUESS (medium) lock for scatter table
        BSScript__ErrorLogger* ctx2 = (BSScript__ErrorLogger*)self->context;  // src: GUESS (medium) context for release callback
        ScatterEntry_1414b8fa0* cur = nullptr;  // src: GUESS (medium) scatter table cursor
        ScatterEntry_1414b8fa0* end1 = nullptr;  // src: GUESS (medium) scatter table end
        ScatterEntry_1414b8fa0* table = (ScatterEntry_1414b8fa0*)self->table;  // src: GUESS (medium) scatter table base
        ScatterEntry_1414b8fa0* end2;  // src: GUESS (medium) scatter table bound
        if (table) {
            end1 = table + self->stackCapacity;
            bool found = false;  // src: GUESS (medium) first occupied slot found
            cur = table;
            do {
                if (cur >= end1)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
            end2 = table ? (table + self->stackCapacity) : nullptr;
        } else {
            end2 = nullptr;
        }

        while (cur != end2) {
            unsigned int key = cur->key;  // src: GUESS (medium) entry key
            if (!BTree_ContainsKey((char*)&setObj, &key)) {
                BSScript_Stack_DumpDebugInfo_9fc70(cur->val, ctx2);
            }
            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        }
    }
}

// sub_1414bb1c0  name: BSScript::Internal::VirtualMachine::TasksToJobs  // src: FO4_PDB (by vtable slot, confidence: medium: slot 0x12 of BSScript::IVirtualMachine; FO4 has it before CalculateFullReloadList, which is known here; hands the waiting VM tasks to a job list)
// sub_1414bb1c0: drain self+0x8260 array via sub_140ebb070 under recursive lock at self+0x200, then release lock (-EHs).
void BSScript__Internal__VirtualMachine::ProcessPendingEvents(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1414bb1c0);
    LockGuard_1414bb1c0 g((unsigned*)&this->funcQueueLock);  // src: GUESS (medium) scoped recursive lock
    unsigned count = this->vmTasks.size;  // src: GUESS (medium) element count
    void** begin;  // src: GUESS (medium) array start
    void** end;  // src: GUESS (medium) array end
    if (count) {
        begin = (void**)this->vmTasks.data;
        end = begin + count;
    } else {
        begin = 0;
        end = 0;
    }
    size_t i = 0;  // src: GUESS (high) loop index
    size_t n = ((size_t)((char*)end - (char*)begin) + 7) >> 3;  // src: GUESS (medium) element count from byte span
    if (begin > end)
        n = 0;
    if (n) {
        do {
            BSJobs_JobList_AddJob((char**)ctx, (void*)BSScript_Internal_CodeTasklet_Process_Thunk, *begin++);
            ++i;
        } while (i != n);
    }
    if (this->vmTasks.data)
        this->vmTasks.size = 0;
}

// sub_1414c8ab0  name: BSScript::Internal::VirtualMachine::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSScript::IVirtualMachine; 1 of 1 other sourced functions in this slot have the name)
// sub_1414c8ab0: calls sub_1414afeb0(this); if (flags & 1) thunk(this, 0x9518); returns this.
BSScript__Internal__VirtualMachine* BSScript__Internal__VirtualMachine::Destruct_1414c8ab0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c8ab0);
    BSScript_Internal_VirtualMachine_dtor(this);  // src: GUESS (low)
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x9518);
    return this;  // src: GUESS (low)
}

// sub_1414cd4a0  name: BSScript::Internal::VirtualMachine::SetLoader  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1414cd4a0: call lock acquire, vcall on +0xC8 object, then conditional lock release (owner tid check, count==1 -> cmpxchg, else lock dec)
unsigned BSScript__Internal__VirtualMachine::SetLoader_cd4a0(BSScript__CompiledScriptLoader* arg /* src: GUESS (low) */) {
    SKD_FN(1414cd4a0);
    unsigned result;  // src: GUESS (medium)
    try {
        Struct_1414cd4a0_lock* lock = (Struct_1414cd4a0_lock*)&this->typeInfoLock;  // src: GUESS (medium) lock word at +0xC0, owner tid at +0, count at +4
        BSRecursiveLock_Lock((unsigned*)lock, 0);
        result = ((unsigned int (*)(void*, long long))(*(const BSScript__IObjectProcessor_vtbl**)&this->linker)->SetLoader)(&this->linker, (long long)arg);
        if (lock) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if (*(unsigned*)lock == result) {
                // last recursion level: clear owner, then release the count with cmpxchg
                if (lock->lockCount == 1) {
                    *(unsigned*)lock = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock->lockCount);
                }
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
