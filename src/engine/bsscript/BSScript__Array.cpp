// BSScript__Array: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Array.h
#include "types/BSScript__Array.h"
#include "types/Struct_14149bce0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/Struct_1414aafe0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSMemStorage.h"
#include "types/SaveStorageWrapper.h"
#include "array_element.h"
#include "global_names.h"  // global names
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v /* src: GUESS (low) */);  // 141491a00
namespace {
// Struct_14149bd30_a1_3: the part of an object this function uses; src: SHAPE (a view, used as BSScript::Array by the code it comes from or goes to, field names from there)
struct Struct_14149bd30_a1_3 {
    unsigned char _pad_0[0x10];
    unsigned int elementCount;  // 10
};
static_assert(sizeof(Struct_14149bd30_a1_3) == 0x14, "Struct_14149bd30_a1_3 layout");
}
namespace {
}
// Opaque_14149bd30_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149bd30_tmp;
namespace {
// Struct_14149bd30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149bd30_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14149bd30_a1) == 0x18, "Struct_14149bd30_a1 layout");
}
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void BSScript_Variable_CastToString(void* a1, void* a2, unsigned int a3, char a4, unsigned char a5);  // 1414915c0
extern "C" char asc_14185FC10[];
extern "C" char asc_141B24000[];
extern "C" char asc_141B24004[];
namespace {

struct BSSpinLock {
    volatile DWORD owningThread;
    volatile long lockCount;

    __forceinline void Lock() {
        DWORD myThreadID = GetCurrentThreadId();
        _mm_lfence();
        if (owningThread == myThreadID) {
            _InterlockedIncrement(&lockCount);
        } else {
            unsigned int spinCount = 0;
            if (_InterlockedCompareExchange(&lockCount, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&lockCount, 1, 0)) {
                    do {
                        ++spinCount;
                        Sleep(spinCount >= 10000 ? 1 : 0);
                    } while (_InterlockedCompareExchange(&lockCount, 1, 0));
                }
                _mm_lfence();
            }
            owningThread = myThreadID;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() {
        _mm_lfence();
        DWORD myThreadID = GetCurrentThreadId();
        if (owningThread == myThreadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct BSSpinLockGuard {
    BSSpinLock* lock;

    __forceinline BSSpinLockGuard(BSSpinLock& l) {
        BSSpinLock* volatile p = &l;
        p->Lock();
        lock = p;
    }

    __forceinline ~BSSpinLockGuard() {
        lock->Unlock();
    }
};

struct ScrapPtr {
    unsigned long long ptr;

    __forceinline ScrapPtr(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }

    __forceinline ~ScrapPtr() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

}
struct BSScript__IVMSaveLoadInterface;
namespace {
}
extern "C" void BSScript_Variable_PreSave(void* p, BSScript__IVMSaveLoadInterface* a2);  // 141490ac0
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* p, void* q);  // 1414ab2b0
struct BSStorage;
namespace {
}
extern "C" bool BSScript_Variable_WriteVariable(void* elem, BSStorage* a2, const BSScript__IVMSaveLoadInterface* a3);  // 141490c60
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
struct BSScript__IVirtualMachine;
namespace {
// Struct_14149c130_array_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149c130_array_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14149c130_array_el) == 0x10, "Struct_14149c130_array_el layout");
}
namespace {
// Struct_14149c130_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149c130_array {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14149c130_array) == 0x14, "Struct_14149c130_array layout");
}
// sub_14149c130: loop reading array elements from save; on failure format a message and report via vtable.
struct Variant_14149c130;
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" bool BSScript_Variable_ReadVariable(void* out, const BSStorage* a2, const BSScript__IVMSaveLoadInterface* a3, BSScript__IVirtualMachine* a4, void* a5);  // 141491000
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x16; }
    ~TagScope() { *p = old; }
};
}

namespace {
// Struct_14149bce0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149bce0_self_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_14149bce0_self_el) == 0x10, "Struct_14149bce0_self_el layout");
}

// sub_14149bce0  name: BSScript::Array::~Array  // src: FO4_PDB (??1Array@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.3)
// Iterates the 16-byte Variant slots at +0x20 (count at +0x10) and calls sub_141491a00 on each.
void BSScript__Array::Destruct_14149bce0() {
    SKD_FN(14149bce0);
    Struct_14149bce0* self /* src: GUESS (medium) */ = (Struct_14149bce0*)this;
    try {
        unsigned int index = 0;  // src: GUESS (medium)
        // Slots start at +0x20; the loop bound is the count stored at +0x10.
        for (; index < self->unk10; ++index)
            BSScript_Variable_Cleanup(ARRAY_ELEMENT(Struct_14149bce0_self_el, self, (index + 2)));
    } catch (...) {
        throw;
    }
}

// sub_14149bd30  name: BSScript::Array::CastToString  // src: LE_MAP (?CastToString@Array@BSScript@@QBEXPADI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Formats an array of elements into a bracketed string "[a, b, ...]" under a spinlock.
void BSScript__Array::CastToString(char* buffer /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, bool a4) {
    SKD_FN(14149bd30);
    BSScript__Array* array = this;
    unsigned int rem = capacity - 6;
    if (capacity > rem) {
        BSSpinLockGuard lockGuard(*(BSSpinLock*)array->elementsLock);

        *buffer = '[';
        char* dst = buffer + 1;
        *dst = '\0';

        ScrapPtr buf(capacity, 8);
        Opaque_14149bd30_tmp* tmp = (Opaque_14149bd30_tmp*)buf.ptr;

        bool truncated = false;
        unsigned int i = 0;
        if ((((Struct_14149bd30_a1_3*)array)->elementCount) > 0) {
            do {
                if (truncated)
                    break;

                BSScript_Variable_CastToString((char*)array + ((unsigned long long)(i + 2) << 4), tmp, capacity, 1, a4);

                size_t len = strlen((char*)tmp);
                unsigned int extra = (i != 0 ? 2u : 0u) + (unsigned int)len;
                unsigned int limit = (i == (((Struct_14149bd30_a1_3*)array)->elementCount) - 1) ? (rem - 2) : (rem - 7);
                truncated = extra >= limit;

                if (i != 0) {
                    strcpy_s(dst, rem, asc_141B24000);
                    rem -= 2;
                    dst += 2;
                }

                unsigned int step;
                if (truncated) {
                    strcpy_s(dst, rem, asc_141B24004);
                    rem -= 3;
                    step = 3;
                } else {
                    strcpy_s(dst, rem, (char*)tmp);
                    rem -= (unsigned int)len;
                    step = len;
                }

                ++i;
                dst += step;
            } while (i < (((Struct_14149bd30_a1_3*)array)->elementCount));
        }

        *(unsigned short*)dst = ']';
    } else if (capacity != 0) {
        strcpy_s(buffer, capacity, asc_14185FC10);
    }
}

// sub_14149bf80  name: BSScript::Array::PreSave  // src: FO4_PDB (?PreSave@Array@BSScript@@QEBAXAEAVIVMSaveLoadInterface@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.6)
// Conditional vtable-dispatch + sub_1414ab2b0 on a[1] pointer, then loop over a[0x10] entries calling sub_141490ac0.
void BSScript__Array::PreSave(BSScript__IVMSaveLoadInterface* context /* src: GUESS (low) */) {
    SKD_FN(14149bf80);
    BSScript__Array* self /* src: GUESS (low) */ = this;
    unsigned flags = self->elementType;  // src: GUESS (medium) (low-bit tag word at +8)
    int kind;  // src: GUESS (low) (classifies the tag word)
    if (flags >= 0x10) {
        kind = 1;
        if (flags & 1)
            kind = 0xB;
    } else {
        kind = flags;
    }
    if (kind == 1 && flags >= 0x10) {
        unsigned long long ptrBits = *(unsigned long long*)&self->elementType;  // src: GUESS (medium) (same word as flags, untagged)
        if (!(ptrBits & 1)) {
            if (ptrBits) {
                Struct_1414aafe0* owner = (Struct_1414aafe0*)((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)context)->GetWritableStringTable2)(context);  // src: GUESS (low) (result of vcall on context)
                BSScript_Internal_WritableStringTable_AddToStringTableCI(owner, (void*)(ptrBits + 8));
            }
        }
    }
    for (unsigned i = 0; i < self->elementCount; ++i)  // src: GUESS (medium) (loop index over count at +0x10)
        BSScript_Variable_PreSave((char*)self + 0x10 * (i + 2), context);
}

// sub_14149c050  name: BSScript::Array::SaveArray  // src: LE_MAP (?SaveArray@Array@BSScript@@QBE_NAAVBSStorage@@ABVIVMSaveLoadInterface@2@ABVIVirtualMachine@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14149c050: iterate array elements, serialize each; on failure log "Failed to write element" via writer vtbl+0x18; returns last result.
bool BSScript__Array::SaveArray(SaveStorageWrapper* storage /* src: GUESS (low) */, BSScript__IVMSaveLoadInterface* serializer /* src: GUESS (medium) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */) {
    SKD_FN(14149c050);
    BSScript__Array* array /* src: GUESS (medium) */ = this;
    bool ok = true;  // result of the last element write (src: GUESS (low))
    unsigned int index = 0;  // src: GUESS (high)
    do {
        if (index >= array->elementCount)  // element count
            break;
        // elements start at +0x20 with stride 16; the first two slots are header entries
        ok = BSScript_Variable_WriteVariable((char*)array + ((unsigned long long)(index + 2) << 4), storage, serializer);  // src: GUESS (low)
        if (!ok) {
            int id = ((int (*)(void*, void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)serializer)->Unk_0B)(serializer, array);  // src: GUESS (low)
            char message[1024];  // src: GUESS (medium)
            crt_sprintf_s_18990(message, 0x400, "Failed to write element %u on array 0x%X to save game", index, id);
            log->PostErrorToLogger_3(message, 2);
        }
        ++index;
    } while (ok);
    return ok;  // src: GUESS (low)
}

// sub_14149c130  name: BSScript::Array::LoadArray  // src: LE_MAP (?LoadArray@Array@BSScript@@SA_NPAV12@ABVBSStorage@@ABVIVMSaveLoadInterface@2@AAVIVirtualMachine@2@AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long BSScript__Array::LoadArray(void* array__p, BSMemStorage* reader /* src: GUESS (low) */, BSScript__IVMSaveLoadInterface* source /* src: GUESS (medium) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */, bool* flag /* src: GUESS (low) */) {
    SKD_FN(14149c130);
    Struct_14149c130_array* array /* src: GUESS (medium) */ = (Struct_14149c130_array*)array__p;
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    TagScope ts(tagSlot);
    unsigned char ok = 1;  // src: GUESS (medium)
    if (array) {
        unsigned int index = 0;  // src: GUESS (medium)
        do {
            if (index >= array->unk10)
                break;
            unsigned long long element[2];  // src: GUESS (medium)
            element[0] = 0;
            element[1] = 0;
            ok = BSScript_Variable_ReadVariable(element, (const BSStorage*)reader, source, log, flag);  // src: GUESS (low)
            if (ok) {
                BSScript_Variable_Assign(((Struct_14149c130_array_el*)array)[((unsigned long long)index + 2)].unk00, element);
            } else {
                // Failure: ask the source for the array handle, then report the message through the log vtable.
                long long arrayHandle = ((long long (*)(void*, void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)source)->Unk_0B)(source, array);  // src: GUESS (medium)
                char Buffer[1080];
                crt_sprintf_s_18990(Buffer, 0x400, "Failed to read element data for element %u in array 0x%X from save", index, arrayHandle);
                log->PostErrorToLogger_3(Buffer, 2);
            }
            ((void (*)(void* v))BSScript_Variable_Cleanup)(element);
            ++index;
        } while (ok);
    }
    return ok;  // src: GUESS (low)
}
