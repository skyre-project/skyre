// NiTObjectArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTObjectArray.h
#include "types/MemoryManager.h"
#include "types/NiTObjectArray.h"
#include <intrin.h>
#include <windows.h>
#include "nif_stream_loader_model.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1402d6180_oldBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402d6180_oldBlock {
    unsigned long long elementCount;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1403fb9e0_oldArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403fb9e0_oldArray {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140f53d80_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f53d80_src {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: GUESS (low) (field of NiControllerSequence)
};
}

namespace {
// Struct_140f53d80_oldArr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140f53d80_oldArr {
    unsigned long long elementCount;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402d6180_curElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6180_curElem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d6180_curElem) == 0x10, "Struct_1402d6180_curElem layout");
}

namespace {
// Struct_1402d6180_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6180_elem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d6180_elem) == 0x10, "Struct_1402d6180_elem layout");
}

namespace {
// Struct_1402d6180_srcElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6180_srcElem {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d6180_srcElem) == 0xC, "Struct_1402d6180_srcElem layout");
}

namespace {
// Struct_1402d6180_tailElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6180_tailElem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d6180_tailElem) == 0x10, "Struct_1402d6180_tailElem layout");
}

namespace {
// Struct_140f53620_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f53620_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f53620_vtbl) == 0x10, "Struct_140f53620_vtbl layout");
}

namespace {
// Struct_1402d6180_elemSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6180_elemSlot {
    void* tailElem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d6180_elemSlot) == 0x8, "Struct_1402d6180_elemSlot layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, size_t size, size_t count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, size_t size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void** NiPointer_ctor_7b040(void** self);  // 14017b040
extern "C" long long NiSmartPointerRelease(volatile long** smartPtr);  // 140152030
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Obj_14021fa20 {
    void** vtbl;
    volatile long rc;
};  // NiRefObject: count at +8
}
extern "C" char DAT_141866248[];
extern "C" void ReleaseRefCountedSlot_b5ff0(void* p);  // 1402b5ff0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* AllocCountedArray8(unsigned int n);  // 1403fb810
extern "C" char DAT_1418fb570[];
extern "C" void ReleaseRefCountedPtr_473f0(void* p);  // 1401473f0
extern "C" void* vtbl_141a46520[];
extern "C" {
void ReleaseGlobalRefObject_b1d80(void);
int crt_atexit(void (*func)(void));  // atexit
void crt_Init_thread_header(int* guard);  // _Init_thread_header
void crt_Init_thread_footer(int* guard);  // _Init_thread_footer
// retail's thread-safe static null sentinel (shared with sub_140ee3540): object DAT_14331c4d8, guard DAT_14331c4e0
extern char DAT_14331c4d8[];
extern int DAT_14331c4e0;
extern "C" __declspec(thread) int boot_tls2a08;  // CRT _Init_thread_epoch
}
namespace {
// null sentinel (retail: a function-local static of a smart-pointer type, always null), laid over DAT_14331c4d8
struct NullHolder {
    Obj* p;
};
struct Arr16 {
    void** vt;
    Obj** data;
    unsigned short cap, size, count, grow;
};
}
extern "C" char vtbl_141a47b00[];
extern "C" void BSTSmartPointer_Release_4da90(void*);  // 14024da90
namespace {
struct Guard {
    ~Guard() { _ReadWriteBarrier(); }
};
}
extern "C" char DAT_141a4dd50[];
extern "C" void NiPointer_Release_131d0(void*);  // 140f131d0
extern "C" char DAT_141a51d50[];
extern "C" void dtor_140220e30(void* p);
extern "C" void NiTArray_SetSize_53d80(NiTObjectArray* self, unsigned int newCount);  // 140f53d80
extern "C" void ReleaseGlobalRefCountedObject_b2090();  // 1417b2090
extern "C" void* DAT_14331dd68;
extern "C" int DAT_14331dd70;
extern "C" unsigned int _tls_index;
namespace {
struct RefObj {
    Struct_140f53620_vtbl* vtbl;
    volatile long refCount;
};
}
extern "C" void* NiTNewInterface_NiPointer_NiControllerSequence_Allocate(unsigned int n);  // 140f53810
extern "C" void NiPointer_Release_20e30(void*);  // 140220e30
namespace {
// Drops one reference; when the count hits zero, calls the object's release vfunc (slot +8).
__forceinline void RcRelease(char* obj /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
extern "C" char DAT_141a5b778[];
extern "C" void NiPointer_NiTransformController_dtor(void* p);  // 140f72890
extern "C" char DAT_141a65d58[];
extern "C" void NiPointerRelease_b5fc0(void* p);  // 1402b5fc0
extern "C" void NiPointer_Release_b46f0(void*);  // 140fb46f0
extern "C" char DAT_141a65d78[];
extern "C" char DAT_141b409f8[];
extern "C" void NiPointer_Release_b29d0(void* p);  // 1401b29d0
extern "C" void NiTObjectArray_SetSize_368a0(void* self, unsigned int newMaxSize);  // 1415368a0
extern "C" void sub_1417c2cb0();
extern "C" void* DAT_143436008;
extern "C" int DAT_143436010;
namespace {

struct RefObj_141536550 {
    void** vftable;
    volatile long refCount;
};

struct NiPtr {
    RefObj_141536550* p;

    __forceinline void Assign(RefObj_141536550* rhs) {
        RefObj_141536550* old = p;
        if (old != rhs) {
            if (rhs)
                _InterlockedIncrement(&rhs->refCount);
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();
        }
    }
};

struct NiTArray {
    void** vftable;
    NiPtr* data;
    unsigned short maxSize;
    unsigned short firstFreeEntry;
    unsigned short size;
    unsigned short growBy;
};

}

// sub_14021fa20  name: BSTSmartPointerArray::Shrink  // src: GUESS (confidence: medium) (compacts non-null ref-counted entries, reallocates to target size, frees old array; NiNode::CompactC)
void NiTObjectArray::Shrink() {
    SKD_FN(14021fa20);
    unsigned short target = this->_size;  // src: GUESS (medium)
    unsigned short cnt = this->_freeIdx;  // src: GUESS (medium)
    if (target == cnt) return;
    if (target) {
        unsigned short srcIdx = 0, dstIdx = 0;  // src: GUESS (medium)
        if (cnt) {
            do {
                Obj_14021fa20** arr = (Obj_14021fa20**)this->_data;  // src: GUESS (medium)
                Obj_14021fa20* entry = arr[srcIdx];  // src: GUESS (medium)
                if (entry) {
                    Obj_14021fa20** dstSlot = &arr[dstIdx];  // src: GUESS (medium)
                    Obj_14021fa20* prevEntry = *dstSlot;  // src: GUESS (medium)
                    if (prevEntry != entry) {
                        _InterlockedIncrement(&entry->rc);
                        *dstSlot = entry;
                        if (prevEntry && _InterlockedDecrement(&prevEntry->rc) == 0) ((NiRefObject*)prevEntry)->DeleteThis();
                    }
                    ++dstIdx;
                }
                ++srcIdx;
            } while (srcIdx < this->_freeIdx);
            target = this->_size;
        }
    }
    Obj_14021fa20** oldArr = (Obj_14021fa20**)this->_data;  // src: GUESS (medium)
    this->_freeIdx = target;
    this->_capacity = target;
    if (target) {
        u64 count = target;  // src: GUESS (medium)
        u64 bytesHi;  // src: GUESS (medium)
        unsigned long long bytesLo = _umul128(count, 8, &bytesHi);  // src: GUESS (medium)
        if (bytesHi) bytesLo = ~0ull;
        unsigned long long allocSize = bytesLo + 8;  // src: GUESS (medium)
        if (allocSize < bytesLo) allocSize = ~0ull;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
        Obj_14021fa20** newArr;  // src: GUESS (medium)
        if (block) {
            *block = count;
            newArr = (Obj_14021fa20**)(block + 1);
            EHVectorConstructorIterator(newArr, 8, count, (void(__cdecl*)(void*))NiPointer_ctor_7b040, (void(__cdecl*)(void*))NiSmartPointerRelease);
        } else {
            newArr = nullptr;
        }
        *(Obj_14021fa20***)&this->_data = newArr;
        if (this->_freeIdx) {
            unsigned short idx = 0;  // src: GUESS (medium)
            do {
                Obj_14021fa20* prevRef = newArr[idx];  // src: GUESS (medium)
                Obj_14021fa20* srcRef = oldArr[idx];  // src: GUESS (medium)
                if (prevRef != srcRef) {
                    if (srcRef) _InterlockedIncrement(&srcRef->rc);
                    newArr[idx] = srcRef;
                    if (prevRef && _InterlockedExchangeAdd(&prevRef->rc, -1) == 1) ((NiRefObject*)prevRef)->DeleteThis();
                }
                ++idx;
            } while (idx < this->_freeIdx);
        }
    } else {
        this->_data = nullptr;
    }
    if (oldArr) {
        unsigned long long* allocHdr = (unsigned long long*)oldArr - 1;  // src: GUESS (high)
        CRT_EHVectorDestructorIterator(oldArr, 8, *allocHdr, (void (*)(void*))NiSmartPointerRelease);
        operator_delete_array_sized(allocHdr, 8 + *allocHdr * 8);
    }
}

// sub_1402d6180  name: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::SetSize  // src: FO4_PDB (?SetSize@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1402d6180 -- BSTArray<NiPointer<T>>::resize(newCount)
//   self: +8 data(ptr to block whose [-8] header holds count), +0x10 capacity(u16),
//   +0x12 size(u16), +0x14 live-count(u16). Elements are refcounted object ptrs.
void NiTObjectArray::Resize(unsigned int newCount) {
    SKD_FN(1402d6180);
    if (newCount == (unsigned int)this->_capacity) return;

    unsigned short clampedCount = newCount;  // src: GUESS (medium)
    void** newData = 0;  // src: GUESS (medium)

    // Shrinking: release the trailing elements beyond the new count.
    if (clampedCount < this->_freeIdx) {
        for (unsigned short idx = clampedCount; idx < this->_freeIdx; idx++) {  // src: GUESS (high)
            Struct_1402d6180_elemSlot* elemSlot = &((Struct_1402d6180_elemSlot*)this->_data)[(unsigned long long)idx];  // src: GUESS (high)
            Struct_1402d6180_elem* elem = (Struct_1402d6180_elem*)elemSlot->tailElem;  // src: GUESS (high)
            if (elem) {
                elemSlot->tailElem = 0;
                if (_InterlockedExchangeAdd((long*)&elem->refCount, -1) == 1)
                    ((NiRefObject*)elem)->DeleteThis();
                *(short*)&this->_size -= 1;
            }
        }
        this->_freeIdx = clampedCount;
    }

    char* oldBlock = (char*)this->_data;  // src: GUESS (medium)
    this->_capacity = clampedCount;

    if (newCount == 0) {
        this->_data = nullptr;
    } else {
        // Allocate a new block with an 8-byte count header followed by the element array.
        u64 elemCount = clampedCount;  // src: GUESS (medium)
        u64 mulHi;  // src: GUESS (low)
        unsigned long long mulLo = _umul128(8ull, elemCount, &mulHi);  // src: GUESS (low)
        u64 dataBytes = mulHi ? ~0ull : mulLo;  // src: GUESS (low)
        unsigned long long allocBytes = dataBytes + 8;  // src: GUESS (medium)
        if (dataBytes > 0xfffffffffffffff7ull) allocBytes = ~0ull;

        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium)
        if (header) {
            *header = elemCount;
            newData = (void**)(header + 1);
            EHVectorConstructorIterator(newData, 8, elemCount, (void(__cdecl*)(void*)) & NiPointer_ctor_7b040, (void(__cdecl*)(void*)) & NiSmartPointerRelease);
        }
        *(void***)&this->_data = newData;

        // Copy surviving element pointers, retaining new refs and releasing old ones.
        unsigned short idx = 0;  // src: GUESS (high)
        unsigned short size = this->_freeIdx;  // src: GUESS (medium)
        if (size != 0) {
            do {
                unsigned long long byteOff = (unsigned long long)idx * 8;  // src: GUESS (high)
                char* curData = (char*)this->_data;  // src: GUESS (high)
                Struct_1402d6180_curElem* curElem = (Struct_1402d6180_curElem*)*(char**)(curData + byteOff);  // src: GUESS (medium)
                Struct_1402d6180_srcElem* srcElem = (Struct_1402d6180_srcElem*)*(char**)(oldBlock + byteOff);  // src: GUESS (medium)
                if ((char*)curElem != (char*)srcElem) {
                    if (srcElem) _InterlockedIncrement((long*)&srcElem->refCount);
                    *(char**)(curData + byteOff) = (char*)srcElem;
                    if (curElem) {
                        if (_InterlockedExchangeAdd((long*)&curElem->refCount, -1) == 1)
                            ((NiRefObject*)curElem)->DeleteThis();
                    }
                }
                idx++;
                size = this->_freeIdx;
            } while (idx < size);
        }
        // Release any slots between the live size and the capacity.
        unsigned short tailIdx = size;  // src: GUESS (medium)
        if (tailIdx < this->_capacity) {
            do {
                Struct_1402d6180_elemSlot* tailSlot = &((Struct_1402d6180_elemSlot*)this->_data)[(unsigned long long)tailIdx];  // src: GUESS (medium)
                Struct_1402d6180_tailElem* tailElem = (Struct_1402d6180_tailElem*)tailSlot->tailElem;  // src: GUESS (medium)
                if (tailElem) {
                    tailSlot->tailElem = 0;
                    if (_InterlockedExchangeAdd((long*)&tailElem->refCount, -1) == 1)
                        ((NiRefObject*)tailElem)->DeleteThis();
                }
                tailIdx++;
            } while (tailIdx < this->_capacity);
        }
    }

    // Destroy the old block, if any.
    if (oldBlock) {
        unsigned long long oldCount = ((Struct_1402d6180_oldBlock*)oldBlock)[-1].elementCount;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(oldBlock, 8, oldCount, (void (*)(void*))&NiSmartPointerRelease);
        operator_delete_array_sized(oldBlock - 8, 8 + oldCount * 8);
    }
}

// sub_1403fb5a0  name: NiTObjectArray<NiPointer<bhkRigidBody> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTObjectArray@V?$NiPointer@VbhkRigidBody@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTObjectArray@V?$NiPointer@VbhkRigidBody@@@@)
// NiTArray<NiPointer<bhkRigidBody>> scalar deleting destructor (sub_1403fb5a0)
NiTObjectArray* NiTObjectArray::DeletingDtor_bhkRigidBody(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1403fb5a0);
    (*(void**)this) = NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_vftable;
    T* data = this->_data;  // src: GUESS (medium) array element storage
    if (data) {
        // element count is stored 8 bytes before the element storage
        u64* header = (u64*)((char*)data - 8);  // src: GUESS (medium) [retyped header -> u64*: GUESS (confidence: low), read off the code]
        CRT_EHVectorDestructorIterator(data, 8, *header, ReleaseRefCountedSlot_b5ff0);
        operator_delete_array_sized(header, 8 * *header + 8);
    }
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_1403fb9e0  name: RefPtrArray::Resize  // src: GUESS (confidence: medium) (resizes array of refcounted pointers, releasing dropped entries via InterlockedExchangeAdd and freei)
// sub_1403fb9e0: resize refcounted pointer array at a1 (+8 ptr, u16 +0x10/+0x12/+0x14) to a2 entries.
long long NiTObjectArray::Resize_1403fb9e0(unsigned int newCount /* src: GUESS (medium) */) {
    SKD_FN(1403fb9e0);
    long long result;  // src: GUESS (medium)
    unsigned short startIdx;  // src: GUESS (low)
    volatile long** slot;  // src: GUESS (medium)
    volatile long* ptr;  // src: GUESS (medium)
    long long oldArray;  // src: GUESS (medium)
    unsigned short j;  // src: GUESS (low)
    unsigned short curCount;  // src: GUESS (medium)
    unsigned long long offset;  // src: GUESS (low)
    long long arr;  // src: GUESS (medium)
    volatile long* oldObj;  // src: GUESS (medium)
    volatile long* newObj;  // src: GUESS (medium)
    volatile long** slot2;  // src: GUESS (medium)
    volatile long* obj;  // src: GUESS (medium)

    result = this->_capacity;
    if (newCount != (unsigned int)result) {
        result = this->_freeIdx;
        if (newCount < (unsigned int)result) {
            startIdx = newCount;
            if (startIdx < (unsigned short)result) {
                do {
                    result = (long long)this->_data;
                    slot = &((volatile long**)result)[startIdx];
                    ptr = *slot;
                    if (ptr) {
                        *slot = 0;
                        result = (unsigned int)_InterlockedExchangeAdd(ptr + 2, -1);
                        if ((int)result == 1)
                            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)ptr)->DeleteThis)(ptr);
                        --this->_size;
                    }
                    ++startIdx;
                } while (startIdx < this->_freeIdx);
            }
            this->_freeIdx = newCount;
        }
        oldArray = (long long)this->_data;
        this->_capacity = newCount;
        if (newCount) {
            result = (long long)AllocCountedArray8((unsigned short)newCount);  // src: GUESS (low)
            *(long long*)&this->_data = result;
            j = 0;
            curCount = this->_freeIdx;
            if (curCount) {
                do {
                    offset = 8ULL * j;
                    arr = (long long)this->_data;
                    oldObj = *(volatile long**)(arr + offset);
                    newObj = *(volatile long**)(offset + oldArray);
                    if (oldObj != newObj) {
                        if (newObj)
                            _InterlockedIncrement(newObj + 2);
                        ((volatile long**)arr)[j] = newObj;
                        if (oldObj && !_InterlockedDecrement(oldObj + 2))
                            ((NiRefObject*)oldObj)->DeleteThis();
                    }
                    ++j;
                    result = this->_freeIdx;
                } while (j < (unsigned short)result);
                curCount = this->_freeIdx;
            }
            for (; curCount < this->_capacity; ++curCount) {
                result = (long long)this->_data;
                slot2 = &((volatile long**)result)[curCount];
                obj = *slot2;
                if (obj) {
                    *slot2 = 0;
                    result = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
                    if ((int)result == 1)
                        result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
                }
            }
        } else {
            this->_data = nullptr;
        }
        if (oldArray) {
            CRT_EHVectorDestructorIterator((void*)oldArray, 8, ((Struct_1403fb9e0_oldArray*)oldArray)[-1].count, (void (*)(void*))ReleaseRefCountedSlot_b5ff0);
            return ((long long (*)(void* p, unsigned long long size))operator_delete_array_sized)((void*)(oldArray - 8), 8ULL * ((Struct_1403fb9e0_oldArray*)oldArray)[-1].count + 8ULL);
        }
    }
    return result;  // src: GUESS (low)
}

// sub_1405e1d90  name: NiTObjectArray<NiPointer<NiNode> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTObjectArray@V?$NiPointer@VNiNode@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTObjectArray@V?$NiPointer@VNiNode@@@@)
// NiTArray<NiPointer<NiNode>> scalar deleting destructor (sub_1405e1d90)
NiTObjectArray* NiTObjectArray::DeletingDtor_NiNode(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405e1d90);
    try {
        (*(void**)this) = NiTArray_NiPointer_NiNode_NiTNewInterface_NiPointer_NiNode_vftable;  // vtable pointer lives at offset 0
        char* elements = (char*)this->_data;  // src: GUESS (medium) data buffer, count stored in the 8 bytes before it
        if (elements) {
            char* allocHeader = elements - 8;  // src: GUESS (medium) allocation header holding the element count
            CRT_EHVectorDestructorIterator(elements, 8, *(unsigned long long*)(elements - 8), ReleaseRefCountedPtr_473f0);
            operator_delete_array_sized(allocHeader, 8 * *(unsigned long long*)allocHeader + 8);
        }
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140ee32a0  name: NiTObjectArray<NiPointer<NiAVObject> >::`scalar deleting destructor'  // src: FO4_PDB (NiTObjectArray<NiPointer<NiAVObject> >::`scalar deleting destructor', vtable sim 0.60)
// sub_140ee32a0 -- second copy of the scalar deleting destructor of
// NiTObjectArray<NiPointer<NiAVObject>> (identical body to sub_140ee3210, separate COMDAT).
NiTObjectArray* NiTObjectArray::DeletingDtor_NiAVObject(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ee32a0);
    try {
        ((void**)this)[0] = vtbl_141a46520;
        void* data = this->_data;  // src: GUESS (medium)
        if (data) {
            // Header word just before the element data holds the element count.
            unsigned long long* hdr = (unsigned long long*)data - 1;  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator(data, 8, *hdr, (void (*)(void*))&NiSmartPointerRelease);
            operator_delete_array_sized(hdr, *hdr * 8 + 8);
        }
        if (flags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140ee3840  name: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::SetAt  // src: LE_MAP (?SetAt@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QAEXIABV?$NiPointer@VNiAVObject@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee3840 -- SetAt for the 16-bit-indexed ref-counted pointer array (data +8, capacity +0x10, size +0x12,
// live-entry count +0x14, grow step +0x16): stores *pv at idx, keeping the live-entry count in step with the
// process-wide null sentinel (retail's thread-safe static DAT_14331c4d8, guard DAT_14331c4e0, atexit sub_1417b1d80),
// add-refs the new object and releases the old one.
void NiTObjectArray::SetAt(unsigned idx /* src: GUESS (high) */, void* value__p) {
    SKD_FN(140ee3840);
    NiTObjectArray* arr /* src: GUESS (high) */ = this;
    Obj** value /* src: GUESS (high) */ = (Obj**)value__p;
    if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard > boot_tls2a08) {
        crt_Init_thread_header(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
        if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard == -1) {
            *(Obj**)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp = 0;
            crt_atexit(ReleaseGlobalRefObject_b1d80);
            crt_Init_thread_footer(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
        }
    }
    NullHolder& nul = *reinterpret_cast<NullHolder*>(NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp);  // src: GUESS (high) null sentinel view
    Obj** d;  // src: GUESS (medium) data array base
    if (idx >= arr->_freeIdx) {
        arr->_freeIdx = idx + 1;
        if (*value != nul.p) ++arr->_size;
        d = (Obj**)arr->_data;
    } else {
        d = (Obj**)arr->_data;
        Obj* cur = d[idx];  // src: GUESS (medium) entry being replaced
        if (*value == nul.p) {
            if (cur != nul.p) --arr->_size;
        } else if (cur == nul.p) {
            ++arr->_size;
        }
    }
    Obj* nv = *value;  // src: GUESS (medium) new object to store
    Obj** slot = d + idx;  // src: GUESS (medium) target slot
    Obj* old = *slot;  // src: GUESS (medium) previous object
    if (old != nv) {
        if (nv) _InterlockedIncrement(&nv->rc);
        *slot = nv;
        if (old) Release(old);
    }
}

// sub_140eec390  name: NiTObjectArray<NiPointer<NiRefObject> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<NiPointer<NiRefObject>,NiTNewInterface<NiPointer<NiRefObject> > >; the LE vtable of the class has the same number of slots and this function there)
// sub_140eec390 -- scalar deleting destructor of NiTArray<NiPointer<NiRefObject>>: set the vtable, destroy
// the 8-byte element block (count stored at data[-1]) through the EH vector destructor iterator, free it,
// then free the array object itself when flags bit0 is set.
NiTObjectArray* NiTObjectArray::DeletingDtor_NiRefObject(unsigned flags) {
    SKD_FN(140eec390);
    Guard g;
    *((void**)this) = vtbl_141a47b00;
    unsigned long long* elems = (unsigned long long*)((void**)this)[1];  // src: GUESS (medium) element block pointer at this+8
    if (elems) {
        unsigned long long* countSlot = elems - 1;  // src: GUESS (medium) element count stored just before the block
        CRT_EHVectorDestructorIterator(elems, 8, *countSlot, BSTSmartPointer_Release_4da90);
        operator_delete_array_sized(countSlot, 8 * *countSlot + 8);
    }
    if (flags & 1) operator_delete_sized(this, 0x18);
    return this;
}

// sub_140f12bf0  name: NiTObjectArray<NiPointer<NiMetricsOutputModule> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTArray<NiPointer<NiMetricsOutputModule>,NiTNewInterface<NiPointer<NiMetricsOutputModule> > >; the LE vtable of the class has the same number of slots and this function there)
// NiTArray<NiPointer<NiMetricsOutputModule>> scalar deleting destructor
NiTObjectArray* NiTObjectArray::DeletingDtor_NiMetricsOutputModule(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f12bf0);
    void** self = (void**)this;  // src: GUESS (low)
    *self = NiTArray_NiTNewInterface_NiPointer_NiMetricsOutputModule_vftable;
    char* data = (char*)this->_data;  // element buffer; element count is stored 8 bytes before it (src: GUESS (low))
    if (data) {
        unsigned long long* header = (unsigned long long*)(data - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(data, 8, *(unsigned long long*)(data - 8), NiPointer_Release_131d0);  // src: GUESS (low)
        operator_delete_array_sized(header, 8 * (*header) + 8);
    }
    if (flags & 1)  // bit 0: free the object storage too
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140f532f0  name: NiTObjectArray<NiPointer<NiControllerSequence> >::`scalar deleting destructor'  // src: FO4_PDB (NiTObjectArray<NiPointer<NiControllerSequence> >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiControllerSequence>> scalar deleting destructor
NiTObjectArray* NiTObjectArray::DeletingDtor_NiControllerSequence(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140f532f0);
    (*(void**)this) = NiTArray_NiTNewInterface_NiPointer_NiControllerSequence_vftable;
    char* buffer = (char*)this->_data;  // src: GUESS (medium)
    if (buffer) {
        // element count is stored in the 8 bytes just before the element data
        char* header = buffer - 8;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(buffer, 8, *(unsigned long long*)header, dtor_140220e30);
        operator_delete_array_sized(header, 8 * *(unsigned long long*)header + 8);
    }
    // bit 0 set: free the object itself (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140f53620  name: NiTArray<NiPointer<NiControllerSequence>,NiTNewInterface<NiPointer<NiControllerSequence> > >::AddLastEmpty  // src: FO4_PDB (NiTArray<NiPointer<NiControllerSequence>,NiTNewInterface<NiPointer<NiControllerSequence> > >::AddLastEmpty, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.54; callees same 0, other 0)
// sub_140f53620: inserts a refcounted pointer into a sparse array on a1 and returns its index.
unsigned int NiTObjectArray::InsertRef(void* newRef__p) {
    SKD_FN(140f53620);
    RefObj** newRef /* src: GUESS (medium) */ = (RefObj**)newRef__p;
    RefObj* newObj = *newRef;  // src: GUESS (high)
    if (!newObj)
        return 0xFFFFFFFFu;

    uint16_t count = this->_freeIdx;  // src: GUESS (medium)
    if (this->_size < count) {
        // Scan downward for a free slot; reuse the lowest empty one below count.
        int16_t freeIdx = count;  // src: GUESS (medium)
        for (int16_t i = count - 1; i >= 0; --i) {  // src: GUESS (medium)
            RefObj** entries = (RefObj**)this->_data;  // src: GUESS (medium)
            if (!entries[i]) {
                freeIdx = i;
            } else if (freeIdx != (int16_t)count) {
                break;
            }
        }
        unsigned int result = (unsigned int)(int)freeIdx;  // src: GUESS (medium)
        if ((int)freeIdx != (int)count) {
            RefObj** slot = (RefObj**)this->_data + freeIdx;  // src: GUESS (medium)
            RefObj* old = *slot;  // src: GUESS (medium)
            if (old != newObj) {
                _InterlockedIncrement(&newObj->refCount);
                *slot = newObj;
                if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
            ++this->_size;
            return result;
        }
    }

    unsigned int result = count;  // src: GUESS (medium)
    if (count >= (unsigned int)this->_capacity) {
        NiTArray_SetSize_53d80(this, count + (unsigned int)this->_growthSize);
    }

    // Per-thread guard: wait for the global init lock when the TLS counter is behind.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    if (NiControllerSequence_CreateAllSequencesFromFile_55900_guard > tlsBase->initThreadEpoch) {
        try {
            crt_Init_thread_header(&NiControllerSequence_CreateAllSequencesFromFile_55900_guard);
            if (NiControllerSequence_CreateAllSequencesFromFile_55900_guard == -1) {
                g_pNiRefObject_2 = nullptr;
                crt_atexit(ReleaseGlobalRefCountedObject_b2090);
                crt_Init_thread_footer(&NiControllerSequence_CreateAllSequencesFromFile_55900_guard);
            }
        } catch (...) {
            throw;
        }
    }

    RefObj** entries;  // src: GUESS (medium)
    size_t idx;  // src: GUESS (medium)
    if (count < (unsigned int)this->_freeIdx) {
        RefObj* emptySentinel = (RefObj*)g_pNiRefObject_2;  // src: GUESS (medium)
        idx = count;
        entries = (RefObj**)this->_data;
        if (*newRef == emptySentinel) {
            if (entries[count] != emptySentinel)
                --this->_size;
        } else if (entries[count] == emptySentinel) {
            ++this->_size;
        }
    } else {
        this->_freeIdx = count + 1;
        if (*newRef != (RefObj*)g_pNiRefObject_2)
            ++this->_size;
        entries = (RefObj**)this->_data;
        idx = count;
    }

    RefObj** slot = entries + idx;  // src: GUESS (medium)
    RefObj* old = *slot;  // src: GUESS (medium)
    RefObj* cur = *newRef;  // src: GUESS (medium)
    if (old != cur) {
        if (cur)
            _InterlockedIncrement(&cur->refCount);
        *slot = cur;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
    return result;
}

// sub_140f53c20  name: NiControllerManager::ClearSequences  // src: GUESS (confidence: medium) (releases refcounted array entries, zeroes count, called from NiControllerManager destructors)
// Releases all refcounted entries in the array at +8 (count at +0x12), then zeroes the count.
void NiTObjectArray::ClearSequences() {
    SKD_FN(140f53c20);
    unsigned short index = 0;  // src: GUESS (high) loop index over the entry array
    try {
        for (index = 0; index < this->_freeIdx; ++index) {
            // Each array slot holds a pointer to a refcounted object.
            volatile long** entry = (volatile long**)(&((unsigned long long*)this->_data)[index]);  // src: GUESS (medium)
            NiRefObject* refObj = (NiRefObject*)*entry;  // src: GUESS (medium)
            if (refObj) {
                *entry = 0;
                // Refcount lives at +8 of the object; the last release calls the vtable's slot 1 (destructor-like).
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                    refObj->DeleteThis();
                }
            }
        }
        *(unsigned int*)&this->_freeIdx = 0;
    } catch (...) {
        throw;
    }
}

// sub_140f53d80  name: NiTArray<NiPointer<NiControllerSequence>,NiTNewInterface<NiPointer<NiControllerSequence> > >::SetSize  // src: GUESS (confidence: high) (resizes NiControllerManager's sequenceArray, keeping counted pointers)
void NiTObjectArray::SetSize(unsigned int newCount /* src: GUESS (high) */) {
    SKD_FN(140f53d80);
    try {
        // +0x10 = logical count, +0x12 = slots in use, +0x14 = live (non-null) slot count
        if (newCount == this->_capacity)
            return;
        if (newCount < this->_freeIdx) {
            unsigned short idx = newCount;  // src: GUESS (medium)
            if (idx < this->_freeIdx) {
                do {
                    char** arr = (char**)this->_data;  // src: GUESS (medium)
                    char* slot = arr[idx];  // src: GUESS (medium)
                    if (slot) {
                        arr[idx] = 0;
                        RcRelease(slot);
                        --this->_size;
                    }
                    ++idx;
                } while (idx < this->_freeIdx);
            }
            this->_freeIdx = newCount;
        }
        char* oldArr = (char*)this->_data;  // src: GUESS (medium)
        this->_capacity = newCount;
        if (newCount) {
            *(char**)&this->_data = (char*)NiTNewInterface_NiPointer_NiControllerSequence_Allocate((unsigned short)newCount);
            unsigned short i = 0;  // src: GUESS (medium)
            unsigned short count = this->_freeIdx;  // src: GUESS (medium)
            if (count) {
                do {
                    unsigned long long offset = 8ULL * i;  // src: GUESS (medium)
                    char** newArr = (char**)this->_data;  // src: GUESS (medium)
                    char* dst = newArr[i];  // src: GUESS (medium)
                    char* src = *(char**)((char*)oldArr + offset);  // src: GUESS (medium)
                    if (dst != src) {
                        if (src)
                            _InterlockedIncrement((volatile long*)&((Struct_140f53d80_src*)src)->_refCount[0]);
                        newArr[i] = src;
                        if (dst)
                            RcRelease(dst);
                    }
                    ++i;
                } while (i < this->_freeIdx);
                count = this->_freeIdx;
            }
            // Clear any slots beyond the copied range that still hold references.
            for (; count < this->_capacity; ++count) {
                char** arr = (char**)this->_data;  // src: GUESS (medium)
                char* slot = arr[count];  // src: GUESS (medium)
                if (slot) {
                    arr[count] = 0;
                    RcRelease(slot);
                }
            }
        } else {
            this->_data = nullptr;
        }
        // Old block carries its capacity in the 8 bytes before the data pointer.
        if (oldArr) {
            CRT_EHVectorDestructorIterator(oldArr, 8, ((Struct_140f53d80_oldArr*)oldArr)[-1].elementCount, NiPointer_Release_20e30);
            operator_delete_array_sized(oldArr - 8, 8ULL * ((Struct_140f53d80_oldArr*)oldArr)[-1].elementCount + 8);
        }
    } catch (...) { throw; }
}

// sub_140f87c00  name: NiTObjectArray<NiPointer<NiTransformController> >::`scalar deleting destructor'  // src: FO4_PDB (NiTObjectArray<NiPointer<NiTransformController> >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiTransformController>> scalar deleting dtor: clear elems, free header, optional sized delete.
NiTObjectArray* NiTObjectArray::DeletingDtor_NiTransformController(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140f87c00);
    (*(void**)this) = NiTArray_NiTNewInterface_NiPointer_NiTransformController_vftable;
    // elems is the NiTArray data pointer; a count sits 8 bytes before it
    char* elems = (char*)this->_data;  // src: GUESS (medium)
    if (elems) {
        char* hdr = elems - 8;  // src: GUESS (high)
        CRT_EHVectorDestructorIterator(elems, 8, *(unsigned long long*)hdr, NiPointer_NiTransformController_dtor);
        operator_delete_array_sized(hdr, 8ULL * *(unsigned long long*)hdr + 8);
    }
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140fb4b30  name: NiTObjectArray<NiPointer<BSTriShape> >::`scalar deleting destructor'  // src: FO4_PDB (NiTObjectArray<NiPointer<BSTriShape> >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<BSTriShape>> scalar deleting destructor (vtable reset, element release, optional free).
NiTObjectArray* NiTObjectArray::DeletingDtor_BSTriShape(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140fb4b30);
    (*(void**)this) = NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;
    char* elements = (char*)this->_data;  // src: GUESS (medium)
    if (elements) {
        // Element count is stored in an 8-byte header just before the data.
        unsigned long long* header = (unsigned long long*)(elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 8, *(unsigned long long*)(elements - 8), NiPointerRelease_b5fc0);
        operator_delete_array_sized(header, 8 * (*header) + 8);
    }
    if (freeSelf & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140fb4bc0  name: NiTObjectArray<NiPointer<NiGeometry> >::`scalar deleting destructor'  // src: FO4_PDB (NiTObjectArray<NiPointer<NiGeometry> >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiGeometry>> scalar deleting destructor (sub_140fb4bc0)
NiTObjectArray* NiTObjectArray::DeletingDtor_NiGeometry(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fb4bc0);
    try {
        (*(void**)this) = NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;
        T* data = this->_data;
        if (data) {
            // Element storage is preceded by an 8-byte count header.
            char* hdr = (char*)data - 8;  // src: GUESS (high)
            CRT_EHVectorDestructorIterator(data, 8, *(unsigned long long*)hdr, NiPointer_Release_b46f0);
            operator_delete_array_sized(hdr, 8 * *(unsigned long long*)hdr + 8);
        }
        // Bit 0 of flags requests freeing the 0x18-byte object itself.
        if (flags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14152b480  name: NiTObjectArray<NiPointer<NiTexture> >::`scalar deleting destructor'  // src: FO4_PDB (NiTObjectArray<NiPointer<NiTexture> >::`scalar deleting destructor', vtable sim 0.60)
// NiTArray<NiPointer<NiTexture>> destructor body (vtable store, element teardown, conditional free)
NiTObjectArray* NiTObjectArray::DeletingDtor_NiTexture(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14152b480);
    try {
        (*(void**)this) = NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;
        void* elements = this->_data;  // src: GUESS (medium) (data pointer at +8)
        if (elements) {
            // element count is stored in the 8 bytes just before the data
            unsigned long long* header = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium) (allocation header)
            CRT_EHVectorDestructorIterator(elements, 8, *header, NiPointer_Release_b29d0);
            operator_delete_array_sized(header, 8 * *header + 8);
        }
        if (freeSelf & 1)
            operator_delete_sized(this, 0x18);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_141536550  name: NiTObjectArray::AddFirstEmpty  // src: GUESS (confidence: medium) (scans for a null slot below firstFreeEntry, else grows and appends; returns index)
// sub_141536550: NiTArray<NiPointer<T>>::AddFirstEmpty (searches for first empty slot or appends via inlined SetAtGrow)
unsigned int NiTObjectArray::AddFirstEmpty(void* elem__p) {
    SKD_FN(141536550);
    NiTObjectArray* self = this;
    NiPtr* elem /* src: GUESS (medium) */ = (NiPtr*)elem__p;
    try {
        // Reject a null object up front; the array must not store empty pointers.
        RefObj_141536550* newObj = elem->p;  // src: GUESS (high)
        if (!newObj)
            return 0xFFFFFFFF;

        unsigned short idx = 0;  // src: GUESS (medium)
        unsigned short end = self->_freeIdx;  // src: GUESS (medium)
        if (end) {
            // Scan the used prefix for a free slot before growing.
            NiPtr* data = (NiPtr*)self->_data;
            while (data[idx].p) {
                if (++idx >= end)
                    goto grow_and_set;
            }
            data[idx].Assign(newObj);
            ++self->_size;
            return idx;
        }

    grow_and_set:
        idx = end;
        if (idx >= self->_capacity)
            NiTObjectArray_SetSize_368a0(self, (unsigned)idx + self->_growthSize);

        // One-time guarded initialisation of the shared sentinel pointer.
        if (NiTObjectArray_AddFirstEmpty_guard > boot_tls2a08) {
            crt_Init_thread_header(&NiTObjectArray_AddFirstEmpty_guard);
            if (NiTObjectArray_AddFirstEmpty_guard == -1) {
                NiTObjectArray_AddFirstEmpty_static_pRefObj = 0;
                crt_atexit(sub_1417c2cb0);
                crt_Init_thread_footer(&NiTObjectArray_AddFirstEmpty_guard);
            }
        }

        NiPtr* data;
        if (idx < self->_freeIdx) {
            // Overwriting an existing slot: adjust the live count by empty/non-empty transitions.
            data = (NiPtr*)self->_data;
            if (elem->p == (RefObj_141536550*)NiTObjectArray_AddFirstEmpty_static_pRefObj) {
                if (data[idx].p != (RefObj_141536550*)NiTObjectArray_AddFirstEmpty_static_pRefObj)
                    --self->_size;
            } else {
                if (data[idx].p == (RefObj_141536550*)NiTObjectArray_AddFirstEmpty_static_pRefObj)
                    ++self->_size;
            }
        } else {
            // Appending past the high-water mark.
            self->_freeIdx = end + 1;
            if (elem->p != (RefObj_141536550*)NiTObjectArray_AddFirstEmpty_static_pRefObj)
                ++self->_size;
            data = (NiPtr*)self->_data;
        }

        data[idx].Assign(elem->p);
        return idx;
    } catch (...) {
        throw;
    }
}
