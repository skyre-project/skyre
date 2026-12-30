// BSMultiStreamInstanceTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiStreamInstanceTriShape.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSMultiStreamInstanceTriShape.cpp.
#include "types/IRendererResourceManager.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue_el.h"

namespace {
// Struct_140fe3d60_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fe3d60_entries_el {
    unsigned long long shape;           // 00  src: GUESS (medium)
    char* partition;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];         // 10
};
}
namespace {
// Struct_140fe3d60_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe3d60_payload {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* buffer;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe3d60_payload) == 0x48, "Struct_140fe3d60_payload layout");
}
extern "C" char* DAT_14332e1f8;
extern "C" unsigned DAT_14332e208;
extern "C" volatile long DAT_14332e210;
extern "C" volatile long DAT_14331c620;
extern "C" void** DAT_14331d7c0;
extern "C" char vtbl_1417fffb8[];
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
// Struct_140fe3e90_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe3e90_payload {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* instanceBuffer;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe3e90_payload) == 0x48, "Struct_140fe3e90_payload layout");
}

// sub_140fe3d60  name: BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue  // src: LE_MAP (?RemoveFromGroupAttachQueue@BSMultiStreamInstanceTriShape@@SAXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue(BSMultiStreamInstanceTriShape* self) {
    SKD_FN(140fe3d60);
    SpinGuard guard(&BSMultiStreamInstanceTriShape_AddGroupLock);  // src: GUESS (low)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count = g_BSMultiStreamInstanceTriShape_BSTArrayBase;  // src: GUESS (medium)
    if (count != 0) {
        do {
            char* entries = BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;  // src: GUESS (medium)
            if (((unsigned long long)self) == ((Struct_140fe3d60_entries_el*)entries)[(unsigned long long)index].shape) {
                Struct_140fe3d60_payload* payload = (Struct_140fe3d60_payload*)((Struct_140fe3d60_entries_el*)entries)[(unsigned long long)index].partition;  // src: GUESS (medium)
                if (payload != 0) {
                    // manager vfn 0xf8 releases the payload's sub-object before the payload is freed
                    ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->DestroySkinPartitionBuffer)(IRendererResourceManager_pInstance, payload->buffer);
                    payload->vtbl = vtbl_1417fffb8;
                    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
                    operator_delete_sized(payload, 0x58);
                    count = g_BSMultiStreamInstanceTriShape_BSTArrayBase;
                }
                unsigned remaining = count - index - 1;  // src: GUESS (medium)
                unsigned moveCount = 1;  // src: GUESS (medium)
                if (remaining < moveCount) moveCount = remaining;
                BSTArrayBase_MoveItems(&g_BSMultiStreamInstanceTriShape_BSTArrayBase, BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue, index, count - moveCount, moveCount, 0x18);
                count = g_BSMultiStreamInstanceTriShape_BSTArrayBase - 1;
                g_BSMultiStreamInstanceTriShape_BSTArrayBase = count;
                index--;
            }
            index++;
        } while (index < count);
    }
}

// sub_140fe3e90  name: BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue  // src: FO4_PDB (?RemoveFromGroupAttachQueue@BSMultiStreamInstanceTriShape@@SAXPEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.9)
// static
void BSMultiStreamInstanceTriShape::RemoveFromGroupAttachQueue_140fe3e90(u64 key /* src: GUESS (medium) record key matched against +0x10 */) {
    SKD_FN(140fe3e90);
    SpinGuard g(&BSMultiStreamInstanceTriShape_AddGroupLock);  // src: GUESS (low) RAII lock guard for the global spin lock
    unsigned index = 0;  // src: GUESS (medium) loop index over records
    unsigned count = g_BSMultiStreamInstanceTriShape_BSTArrayBase;  // src: GUESS (medium) live record count
    if (count != 0) {
        do {
            char* entries = BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue;  // src: GUESS (medium) base of the 24-byte record array
            if (key == *(unsigned long long*)&((Struct_BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue_el*)entries)[(unsigned long long)index].unk10) {
                Struct_140fe3e90_payload* payload = (Struct_140fe3e90_payload*)((Struct_BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue_el*)entries)[(unsigned long long)index].unk08;  // src: GUESS (medium) owned NiRefObject-derived object
                if (payload != 0) {
                    ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->DestroySkinPartitionBuffer)(IRendererResourceManager_pInstance, payload->instanceBuffer);
                    payload->vtbl = vtbl_1417fffb8;
                    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
                    operator_delete_sized(payload, 0x58);
                    count = g_BSMultiStreamInstanceTriShape_BSTArrayBase;
                }
                unsigned tail = count - index - 1;  // src: GUESS (low) records after this one
                unsigned moveCount = 1;  // src: GUESS (medium) records to shift down
                if (tail < moveCount) moveCount = tail;
                BSTArrayBase_MoveItems(&g_BSMultiStreamInstanceTriShape_BSTArrayBase, BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue, index, count - moveCount, moveCount, 0x18);
                count = g_BSMultiStreamInstanceTriShape_BSTArrayBase - 1;
                g_BSMultiStreamInstanceTriShape_BSTArrayBase = count;
                index--;
            }
            index++;
        } while (index < count);
    }
}
