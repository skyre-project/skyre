// name: BSPointerHandleManager::GetHandle  // src: GUESS (confidence: medium) (reads a handle from obj+0x28, else locks and allocates a free-list slot, storing the ref pointer and)
// sub_14017e4b0 -- resolve or allocate the handle for param_2 into *param_1
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* NiPointer_BSHandleRefObject_assign(void* dst, void* src);  // 14017bdc0
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    long long* ptr;
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};

// reads the handle slot stored in the object's _refCount field (+0x28)
__forceinline uint32_t ReadExistingHandle(TESObjectREFR* obj /* src: GUESS (medium) */, HandleEntry* table) {
    uint32_t h = 0;
    uint32_t field = obj->_refCount;
    if ((uint8_t)(field >> 10) & 1) {
        uint32_t idx = field >> 11;
        h = (table[idx].flags & 0x3F00000u) | idx;
    }
    return h;
}
}  // namespace

extern "C" HandleEntry DAT_1421a4280[];
extern "C" uint32_t DAT_1421a426c;
extern "C" uint32_t DAT_1421a4270;
extern "C" char DAT_1421a4278[];
extern "C" uint32_t DAT_14219e55c;

// outHandle receives the resolved handle; ref is the object being looked up
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint32_t* sub_14017e4b0(uint32_t* outHandle /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    *outHandle = 0;
    if (ref) {
        HandleEntry* table = BSPointerHandleManager_5_HandleEntries;
        uint32_t h = ReadExistingHandle(ref, table);
        *outHandle = h;
        if (h == BSUntypedPointerHandle_16_10_hNull) {
            LockGuard guard(BSPointerHandleManager_5_HandleManagerLock);
            uint32_t retryTok = ReadExistingHandle(ref, table);
            *outHandle = retryTok;
            if (retryTok == BSUntypedPointerHandle_16_10_hNull) {
                if (g_BSPointerHandleManager_GetHandle_int == 0xFFFFFFFFu) {
                    *outHandle = 0;
                } else {
                    uint32_t head = g_BSPointerHandleManager_GetHandle_int;
                    uint32_t oldFlags = table[head].flags;
                    uint32_t newFlags = ((oldFlags + 0x100000u) & 0x3F00000u) | (oldFlags & 0xFC0FFFFFu) | 0x4000000u;
                    table[head].flags = newFlags;
                    *outHandle = (newFlags & 0x3F00000u) | g_BSPointerHandleManager_GetHandle_int;
                    NiPointer_BSHandleRefObject_assign(&table[head].ptr, (long long*)((uintptr_t)ref + 0x20));
                    uint32_t idx = g_BSPointerHandleManager_GetHandle_int;
                    ref->_refCount &= 0x3FFu;
                    ref->_refCount |= (idx << 11) | 0x400u;
                    uint32_t next = table[g_BSPointerHandleManager_GetHandle_int].flags & 0xFFFFFu;
                    if (next == g_BSPointerHandleManager_GetHandle_int) {
                        g_BSPointerHandleManager_GetHandle_int = 0xFFFFFFFFu;
                        g_BSPointerHandleManager_GetHandle_int_2 = 0xFFFFFFFFu;
                    } else {
                        g_BSPointerHandleManager_GetHandle_int = next;
                    }
                }
            }
        }
    }
    return outHandle;  // src: GUESS (low)
}
