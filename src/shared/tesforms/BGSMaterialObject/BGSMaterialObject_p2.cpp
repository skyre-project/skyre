// BGSMaterialObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMaterialObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMaterialObject.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/BGSMaterialObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct NiStream;

namespace {
// Struct_140321760_streamBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140321760_streamBuf {
    unsigned char _pad_0[0x260];
    void* topObjects;  // 260  src: GUESS (medium)
};
static_assert(sizeof(Struct_140321760_streamBuf) == 0x268, "Struct_140321760_streamBuf layout");
}

namespace {
struct Struct_140321760_child;
}

namespace {
// Struct_140321760_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140321760_child {
    unsigned char _pad_0[0x8];
    Struct_140321760_child* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140321760_child) == 0x10, "Struct_140321760_child layout");
}

namespace {
// Struct_140321760_streamProps: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140321760_streamProps {
    void* propRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140321760_streamProps) == 0x8, "Struct_140321760_streamProps layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" NiStream* NiStream_ctor(void* p);  // 140ee3980
extern "C" void NiStream_dtor_e3be0(void* self);  // 140ee3be0
extern "C" unsigned char NiStream_Load_e4230(void** self, void* p, unsigned n);  // 140ee4230
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14331c6b8[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

// sub_140321760  name: BGSMaterialObject::LoadPropertiesFromFileData  // src: LE_MAP (?LoadPropertiesFromFileData@BGSMaterialObject@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Releases refs in a1[+0x88] array, then rebuilds entries from a1[+0xA0] descriptors (TLS-guarded).
long long BGSMaterialObject::LoadPropertiesFromFileData() {
    SKD_FN(140321760);
    alignas(8) char streamBuf[0x620];  // sub_140ee3980 initialises the object up to +0x61c (retail room 0x628)  // src: GUESS (medium)
    void* allocFunctor[4];  // src: GUESS (low)
    allocFunctor[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    unsigned* tlsGuard = &tls_memContext;  // src: GUESS (low)
    unsigned savedGuard = *tlsGuard;  // src: GUESS (low)
    unsigned savedGuardValue = savedGuard;  // src: GUESS (low)
    *tlsGuard = MC_GAME_EFFECTS;
    void** propCursor = (void**)this->properties.data;  // src: GUESS (medium)
    long long fileOffset = 0;  // src: GUESS (low)
    if (propCursor) {
        unsigned propCount = this->properties.size;  // src: GUESS (medium)
        if (propCount) {
            s64 remaining = propCount;  // src: GUESS (medium)
            do {
                NiRefObject* prop = (NiRefObject*)*propCursor;  // src: GUESS (medium)
                if (prop && _InterlockedExchangeAdd((volatile long*)&prop->_refCount, -1) == 1)
                    prop->DeleteThis();
                ++propCursor;
                --remaining;
            } while (remaining);
            savedGuard = savedGuardValue;
        }
        BSTArrayHeapAllocator_Deallocate(&this->properties);  // src: GUESS (low)
        this->properties.size = 0;
    }
    s64 fileCount = this->fileData.size;  // src: GUESS (medium)
    if ((unsigned)fileCount) {
        s64 remainingFiles = (unsigned)fileCount;  // src: GUESS (medium)
        do {
            if (*(long long*)(fileOffset + (long long)this->fileData.data)) {
                NiStream_ctor(streamBuf);
                if (NiStream_Load_e4230((void**)streamBuf,
                                        *(void**)(fileOffset + (long long)this->fileData.data),
                                        *(unsigned*)(fileOffset + (long long)this->fileData.data + 8))) {
                    Struct_140321760_streamProps* streamProps = (Struct_140321760_streamProps*)*(void***)&((Struct_140321760_streamBuf*)streamBuf)->topObjects;  // src: GUESS (low)
                    NiObject* propRef = (NiObject*)streamProps->propRef;  // src: GUESS (medium)
                    if (propRef) {
                        Struct_140321760_child* child = (Struct_140321760_child*)propRef->GetRTTI();  // src: GUESS (low)
                        if (child) {
                            while (child != (void*)NiProperty_ms_RTTI) {
                                child = child->next;
                                if (!child)
                                    goto LABEL_23;
                            }
                            _InterlockedIncrement((volatile long*)&propRef->_refCount);
                            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                            allocFunctor[1] = &this->properties;
                            unsigned slotIndex = BSTArrayBase_AddUninitialized(&this->properties.size, allocFunctor,  // src: GUESS (low)
                                                                               this->properties.capacity, 8);  // src: GUESS (medium)
                            allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                            if (slotIndex != 0xFFFFFFFF) {
                                void** propArray = (void**)this->properties.data;  // src: GUESS (medium)
                                propArray[slotIndex] = propRef;
                                _InterlockedIncrement((volatile long*)&propRef->_refCount);
                                propArray[slotIndex] = propRef;
                            }
                            if (_InterlockedExchangeAdd((volatile long*)&propRef->_refCount, -1) == 1)
                                ((NiRefObject*)propRef)->DeleteThis();
                        }
                    }
                }
            LABEL_23:
                NiStream_dtor_e3be0(streamBuf);
            }
            fileOffset += 0x10;
            --remainingFiles;
        } while (remainingFiles);
        *tlsGuard = savedGuardValue;
        return savedGuardValue;  // src: GUESS (low)
    } else {
        *tlsGuard = savedGuard;
    }
    return fileCount;  // src: GUESS (low)
}
