// name: `anonymous namespace'::GetVMConditionalVariableValueFunc::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1403402a0: refcounted lookup + variant-typed float/int read into a1+0x20; returns (a1+0x24 == 0)
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/_A0x865af130__GetVMConditionalVariableValueFunc.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403402a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403402a0_refObj {
    long _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1403402a0_refObj) == 0x10, "Struct_1403402a0_refObj layout");
}

namespace {
// Struct_1403402a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403402a0_src {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403402a0_src) == 0x10, "Struct_1403402a0_src layout");
}

extern "C" char DAT_1431dfb28[];
extern "C" unsigned int FindNameIndexCaseInsensitive(void* a, const void* b);  // 141493090
extern "C" char sub_141491e50(void* self, void* key, bool a3);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
struct Variant {
    __int64 lo;
    __int64 hi;
    Variant() : lo(0), hi(0) {}
    ~Variant() { BSScript_Variable_Cleanup(this); }
};
}

extern "C" unsigned int sub_1403402a0(_A0x865af130__GetVMConditionalVariableValueFunc* self /* src: GUESS (medium) */, Struct_1403402a0_src* src /* src: GUESS (low) */, void* a3) {
    (void)a3;
    unsigned int result = 0;  // src: GUESS (high)
    volatile Struct_1403402a0_refObj* refObj = 0;  // src: GUESS (medium) refcounted object acquired from src+8
    BSScript__ObjectTypeInfo* refHeld = 0;  // src: GUESS (medium) keeps refObj alive for the release at the end
    if (src) {
        refObj = 0;
        refHeld = 0;
        {
            volatile long* refPtr = (volatile long*)src->typeInfo;  // src: GUESS (low)
            if (refPtr) {
                refObj = (Struct_1403402a0_refObj*)refPtr;
                _InterlockedIncrement(refPtr);
                refHeld = (BSScript__ObjectTypeInfo*)refPtr;
            }
        }
        if (sub_141491e50((char*)refObj, g_strconditional, true)) {
            int index = FindNameIndexCaseInsensitive((char*)refObj, &self->variableName);  // src: GUESS (low)
            if (index != -1) {
                self->succeeded = 1;
                Variant tv;  // src: GUESS (medium) variant result of the virtual lookup
                {
                    char* obj = (char*)self->unk08;  // src: GUESS (medium) object whose vtable provides the getter
                    char* vtbl = *(char**)obj;  // src: GUESS (medium) vtable pointer of obj
                    if (((BSScript__IVirtualMachine*)obj)->GetVariableValue2((uint64_t)self->handle, (char*)&refObj->name, index, &tv)) {
                        int tagAdj = 1;  // src: GUESS (low) normalises the variant tag
                        int tagVal = (int)(unsigned int)tv.lo;  // src: GUESS (low)
                        unsigned int tagNorm;  // src: GUESS (low)
                        if ((unsigned int)tv.lo >= 0x10) {
                            tagNorm = 1;
                            if (tv.lo & 1) tagNorm = 0xB;
                        } else {
                            tagNorm = tv.lo;
                        }
                        int tagDelta = (int)tagNorm - 3;  // src: GUESS (low)
                        if (tagDelta) {
                            int tagDelta2 = tagDelta - 1;  // src: GUESS (low)
                            if (tagDelta2) {
                                if (tagDelta2 == 1) {
                                    if ((unsigned int)tv.lo >= 0x10) {
                                        if (tv.lo & 1) tagAdj = 0xB;
                                        tagVal = tagAdj;
                                    }
                                    if (tagVal == 5 && tv.hi)
                                        *(unsigned int*)&self->value = 0x3F800000u;
                                }
                            } else {
                                if ((unsigned int)tv.lo >= 0x10) {
                                    if (tv.lo & 1) tagAdj = 0xB;
                                    tagVal = tagAdj;
                                }
                                float asFloat;  // src: GUESS (medium) float payload or 0.0 when tag != 4
                                if (tagVal == 4)
                                    asFloat = *(float*)&tv.hi;
                                else
                                    asFloat = 0.0f;
                                self->value = asFloat;
                            }
                        } else {
                            if ((unsigned int)tv.lo >= 0x10) {
                                if (tv.lo & 1) tagAdj = 0xB;
                                tagVal = tagAdj;
                            }
                            int asInt = 0;  // src: GUESS (medium) integer payload when tag == 3
                            if (tagVal == 3) asInt = tv.hi;
                            self->value = asInt;
                        }
                    }
                }
            }
        }
        if (refObj && _InterlockedExchangeAdd(&refObj->_refCount, -1) == 1) {
            refHeld->Destruct_141491e00();
            operator_delete_sized(refHeld, 0x38u);
        }
    }
    result = ((char)self->succeeded == 0) ? 1u : 0u;
    return result;
}
