// name: GrassManager::~GrassManager  // src: COMMUNITY (CrashLogger; the code agrees: frees grass tables and nodes, clears grass manager singleton)
// Tears down the object's node list, guard and TLS-tagged state, then releases the owned refcounted pointer.
#include "record_of.h"
#include "types/Struct_140206b80.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140206b80_nodeTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140206b80_nodeTable {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140206b80_nodeTable) == 0x18, "Struct_140206b80_nodeTable layout");
}

namespace {
// Struct_140206b80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140206b80_node {
    unsigned char _pad_0[0x8];
    void* modelEntry;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140206b80_node) == 0x10, "Struct_140206b80_node layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" long long DAT_1421a05f8;

extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSTArray_dtor_0aaa0(void* p);  // 14020aaa0
extern "C" long long ClearHandleEntries_0af60(char* p);  // 14020af60

extern "C" long long sub_140206b80(Struct_140206b80* self /* src: GUESS (high) */) {
    int* tlsTag = (int*)&core1_tlsAllocTag;  // src: GUESS (medium) TLS tag slot
    int savedTlsTag = *tlsTag;  // src: GUESS (medium) restored at the end
    *tlsTag = 0x22;
    self->grassNode->DetachAllChildren();
    BSReadWriteLock_LockForWrite(&self->shapeTableLock[0]);
    char* subobject = (char*)&self->shapeTable[0];  // src: GUESS (medium) passed to sub_14020af60 at the end
    Struct_140206b80_nodeTable* nodeTable = (Struct_140206b80_nodeTable*)self->shapeTableEntries;  // src: GUESS (medium) array of node entries
    if (nodeTable) {
        int remaining = self->shapeTableCapacity;  // src: GUESS (medium) entry count
        if (remaining) {
            long long* entry = &nodeTable->next;  // src: GUESS (medium) 24-byte entries
            do {
                --remaining;
                if (*entry) {
                    Struct_140206b80_node* node = (Struct_140206b80_node*)RECORD_OF(HashTableSlot, next, entry)->value;  // src: GUESS (medium) owned node
                    if (node) {
                        BSModelDB_ReleaseEntry(node->modelEntry);
                        operator_delete_sized(node, 0x10);
                    }
                    *entry = 0;
                }
                entry += 3;
            } while (remaining);
            nodeTable = (Struct_140206b80_nodeTable*)self->shapeTableEntries;
            subobject = (char*)&self->shapeTable[0];
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(nodeTable, false);
        self->shapeTableEntries = 0;
    }
    self->shapeTableCapacity = 0;
    self->unk18 = 0;
    char* lock = (char*)&self->shapeTableLock[0];  // src: GUESS (high) guard passed to UnlockForWrite
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    *tlsTag = 0x22;
    char* pendingBuf = (char*)self->instanceBuffer;  // src: GUESS (medium) freed when non-null
    if (pendingBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(pendingBuf, false);
    }
    *tlsTag = savedTlsTag;
    NiNode* refObj = self->grassNode;  // src: GUESS (medium) refcounted owner
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
    BSTArray_dtor_0aaa0(&self->attachQueue);
    long long result = ClearHandleEntries_0af60(subobject);  // src: GUESS (medium) return value of the callee
    BGSGrassManager_pInstance = 0;
    return result;
}
