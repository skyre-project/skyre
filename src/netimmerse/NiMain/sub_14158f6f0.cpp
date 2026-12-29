// name: BSNiLinesConstructor::AddLines  // src: GUESS (confidence: medium) (appends lines to the constructor's shape and flushes when full)
// sub_14158f6f0: grow-check/rebind buffer slot at +0x128 when count overflows 0xFFFF, then append n records (12B, 16B, 1B strides) and bump count.
#include "types/Struct_14158f5b0.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14158f6f0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f6f0_result;

extern "C" unsigned long long BSNiLinesConstructor_CreateGeometry(void*);  // 14158f9d0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" void* DAT_14331d7c0;

extern "C" void* sub_14158f6f0(unsigned int* buf /* src: GUESS (medium) */, unsigned int addCount /* src: GUESS (medium) */, const void* srcA /* src: GUESS (low) */, const void* srcB /* src: GUESS (low) */, void* srcC /* src: GUESS (low) */) {
    size_t count = addCount;  // src: GUESS (medium)
    if (addCount + *buf > 0xFFFF) {
        // Count would overflow the 16-bit limit: rebind the slot at +0x128 to a fresh object.
        Struct_14158f5b0* ext = (Struct_14158f5b0*)BSNiLinesConstructor_CreateGeometry(buf);  // src: GUESS (medium)
        if (ext) {
            NiRefObject* obj = (NiRefObject*)(*(void* (**)(void*, bool))(*(char**)IRendererResourceManager_pInstance + 0x100))(IRendererResourceManager_pInstance, true);  // src: GUESS (low)
            NiRefObject* newRef = obj;  // src: GUESS (low)
            if (obj)
                (*(void (**)(void*, void*))(*(char**)obj + 0x138))(obj, ext);
            NiRefObject* oldRef = (NiRefObject*)ext->unk128;  // src: GUESS (medium)
            if (oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)&newRef->_refCount);
                ext->unk128 = newRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
    }
    // Append records: 12B, 16B and 1B strides, all at the current count.
    crt_memcpy(*((char**)buf + 1) + 0xC * (size_t)*buf, srcA, 0xC * count);
    crt_memcpy(*((char**)buf + 2) + 0x10 * (size_t)*buf, srcB, 0x10 * count);
    Opaque_14158f6f0_result* result = (Opaque_14158f6f0_result*)crt_memcpy(*((char**)buf + 3) + *buf, srcC, count);  // src: GUESS (low)
    *buf += (unsigned int)count;
    return result;
}
