// name: NavMeshArray::FindNavmeshAndTriangleForPoint  // src: FO4_PDB (?FindNavmeshAndTriangleForPoint@NavMeshArray@@QEAA_NAEBVNiPoint3@@AEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEAG@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 4.0)
// Locked scan of an object array: calls sub_1411e2eb0 per element, stores first non-0xFFFF result and swaps a refcounted pointer.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404c2410_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2410_item {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c2410_item) == 0x34, "Struct_1404c2410_item layout");
}

namespace {
// Struct_1404c2410_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2410_old {
    char* unk00;  // 00
    unsigned char _pad_8[0x28];
    int refCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404c2410_old) == 0x38, "Struct_1404c2410_old layout");
}

// Opaque_1404c2410_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c2410_query;

namespace {
// Struct_1404c2410_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2410_outRef {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1404c2410_outRef) == 0x8, "Struct_1404c2410_outRef layout");
}

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void sub_1411e2eb0(void* a, void* b);
extern "C" char DAT_1431ecc68[];

namespace {
struct LockGuard {
    unsigned* l;
    __forceinline LockGuard(unsigned* p) : l(p) { BSReadWriteLock_LockForRead(p); }  // BSReadWriteLock::LockForRead
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForRead(l); }  // BSReadWriteLock::UnlockForRead
};
}

extern "C" __int64 sub_1404c2410(clib::BSTArray<void>* container /* src: GUESS (medium) */, Opaque_1404c2410_query* query /* src: GUESS (low) */, Struct_1404c2410_outRef* outRef /* src: GUESS (medium) */, unsigned short* outResult /* src: GUESS (medium) */) {
    LockGuard guard((unsigned*)NavMeshArray_ArrayAccessLock);  // src: GUESS (medium) scope lock over the global
    unsigned char found = 0;  // src: GUESS (medium) set once a match is stored
    for (unsigned i = 0; i < container->size; i++) {  // src: GUESS (high) element index
        if (found)
            break;
        typedef short (*fn_t)(char*, char*);
        short res = ((fn_t)&sub_1411e2eb0)(*(char**)((char*)container->data + i * 8) + 0x28, (char*)query);  // src: GUESS (medium) per-element test result
        *outResult = res;
        if (res != (short)0xFFFF) {
            Struct_1404c2410_item* item = (Struct_1404c2410_item*)*(char**)((char*)container->data + i * 8);  // src: GUESS (medium) matched element
            Struct_1404c2410_old* old = (Struct_1404c2410_old*)outRef->ptr;  // src: GUESS (medium) previously held reference
            if ((char*)item != (char*)old) {
                if (item)
                    _InterlockedIncrement((volatile long*)&item->refCount);
                outRef->ptr = item;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);  // release: refcount hit zero
            }
            found = 1;
        }
    }
    return found;  // src: GUESS (low)
}
