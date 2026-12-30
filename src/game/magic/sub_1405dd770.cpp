// name: FindExplosionFunctor::operator()  // src: LE_MAP (??RFindExplosionFunctor@@QAE?AW4ForEachResult@BSContainer@@V?$BSPointerHandle@VExplosion@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405dd770: scan int array of a1, resolve each via sub_1405ddca0, match handle against a2[0]/a2[1], update a2[2] refcounted slot.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405dd770_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dd770_obj {
    unsigned char _pad_0[0xF8];
    unsigned int linkedHandle;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1405dd770_obj) == 0xFC, "Struct_1405dd770_obj layout");
}

namespace {
// Struct_1405dd770_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd770_old {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dd770_old) == 0x28, "Struct_1405dd770_old layout");
}

namespace {
// Struct_1405dd770_match: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405dd770_match {
    long long baseForm;                    // 00  src: GUESS (low)
    long long linkedRef;                    // 08  src: GUESS (low)
    long long foundRef;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dd770_match) == 0x18, "Struct_1405dd770_match layout");
}

extern "C" bool BSPointerHandleManager_GetSmartPointer(void* a, void* b);  // 1405ddca0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" unsigned long long sub_1407e5160(void* a);

namespace {
// Drops one reference (refcount at +0x8, low 10 bits) and calls the object's release slot when it hits zero.
__forceinline void relref(char* q) {
    if ((_InterlockedDecrement((volatile long*)(q + 0x8)) & 0x3FF) == 0)
        ((NiRefObject*)q)->DeleteThis();
}
}

extern "C" unsigned int sub_1405dd770(clib::BSTArray<void>* list /* src: GUESS (medium) */, Struct_1405dd770_match* match /* src: GUESS (medium) */) {
    unsigned int flags = 0;  // src: GUESS (low) bit0 = resolved ref needs release
    int key = 0;  // src: GUESS (medium) current int taken from list
    long long resolved[9];  // src: GUESS (low) resolved[0] = out pointer from GetSmartPointer
    long long ref;  // src: GUESS (medium) result of sub_1405ddca0
    unsigned int handle;  // src: GUESS (medium) handle read from ref+0xF8
    resolved[1] = 0xFFFFFFFFFFFFFFFEull;  // -2 sentinel set before the scan
    key = 0;
    unsigned int count = list->size;  // src: GUESS (medium) entry count
    if (!count)
        return 1;
    int* cur = (int*)list->data;  // src: GUESS (medium) iterator over entries
    int* end = (int*)(&((unsigned int*)cur)[(size_t)count]);  // src: GUESS (medium) end iterator
    if (cur == end)
        return 1;
    do {
        key = *cur;
        unsigned int keepScanning = 1;  // src: GUESS (medium) 0 when a match stored
        ref = 0;
        BSPointerHandleManager_GetSmartPointer(&key, &ref);
        TESObjectREFR* obj = (TESObjectREFR*)ref;  // src: GUESS (medium) resolved object
        bool matched = false;  // src: GUESS (medium) object matched the stored handle pair
        if (obj) {
            if (sub_1407e5160(obj) == (unsigned long long)match->baseForm) {
                handle = ((Struct_1405dd770_obj*)obj)->linkedHandle;
                resolved[0] = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, resolved);
                flags |= 1u;
                if (resolved[0] == match->linkedRef)
                    matched = true;
            }
        }
        if (flags & 1) {
            flags &= ~1u;
            if (resolved[0]) {
                relref((char*)resolved[0] + 0x20);
                obj = (TESObjectREFR*)ref;
            }
        }
        if (matched) {
            Struct_1405dd770_old* old = (Struct_1405dd770_old*)match->foundRef;  // src: GUESS (medium) previously held ref
            if ((long long)old != (long long)obj) {
                if (obj) {
                    _InterlockedIncrement((volatile long*)&obj->_refCount);
                    obj = (TESObjectREFR*)ref;
                }
                match->foundRef = (long long)obj;
                if (old) {
                    relref((char*)&old->handleRef);
                    obj = (TESObjectREFR*)ref;
                }
            }
            keepScanning = 0;
        }
        if (obj)
            relref((char*)&static_cast<BSHandleRefObject&>(*obj));
        if (keepScanning != 1)
            return keepScanning;  // early exit once a match was stored
        ++cur;
    } while (cur != end);
    return 1;
}
