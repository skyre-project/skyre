// name: SkyrimScript::`anonymous namespace'::AddRemoveConstraintFunctor::operator()  // src: LE_MAP (??RAddRemoveConstraintFunctor@?A0xb57ff8e7@SkyrimScript@@UAE?AVVariable@BSScript@@XZ, matched by unique string "Could not find second reference passed in to Add...")
// sub_140a23090: adds/removes Havok constraints between two references' named 3D nodes and populates a script Variable result
#include "types/NiRefObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectCELL.h"
#include "types/SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor.h"
#include "types/NiNode.h"
#include "types/bhkWorld.h"
#include "types/NiAVObject.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" bool bhkUtilFunctions_CreateOrRemoveConstraint(int a1, long long* a2, long long* a3, NiAVObject* a4, NiAVObject* a5, const float* a6, const float* a7, char* a8, char a9);  // 141053d20

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* r = p;
        if (r) {
            volatile long* rc = (volatile long*)(r + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = r + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct Variable {
    uint64_t type;
    uint64_t data;

    __forceinline void SetBool(bool b) {
        uint64_t t = 0;
        *(uint32_t*)&t = 5;
        type = t;
        data = 0;
        uint32_t raw = t;
        bool isObj = false;
        if (raw >= 0x10) {
            if ((uint32_t)(raw - 0xB) <= 4 || (raw & 1) != 0)
                isObj = true;
        }
        uint32_t kind = isObj ? 0xBu : 1u;
        if (kind == 5)
            data = b;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Variable* sub_140a23090(SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor* functor /* src: GUESS (medium) */, Variable* outVariable /* src: GUESS (medium) */) {
    SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor* const self_ = functor;
    RefGuard ref1;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&functor->refAHandle, &ref1.p);  // src: GUESS (confidence: low) (read off the code: member none)
    RefGuard ref2;
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&functor->refBHandle, &ref2.p);

    bool result = false;
    TESObjectREFR* firstRef = (TESObjectREFR*)(ref1.p);
    if (firstRef) {
        TESForm* secondRef = (TESForm*)(ref2.p);
        if (secondRef) {
            NiAVObject* root1 = TESObjectREFR_Get3D2(firstRef);
            NiAVObject* root2 = TESObjectREFR_Get3D2((TESObjectREFR*)secondRef);
            TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&firstRef->parentCell);
            char* world = cell ? (char*)cell->GetbhkWorld() : nullptr;

            if (root1) {
                if (root2) {
                    if (world) {
                        NiAVObject* node1 = root1->GetObjectByName(&functor->refANode);
                        NiAVObject* node2 = root2->GetObjectByName(&functor->refBNode);
                        if (node1 && node2) {
                            bhkUtilFunctions_CreateOrRemoveConstraint(0, (long long*)root1, (long long*)root2, node1, node2, &functor->refALocalOffset.x, &functor->refBLocalOffset.x, world, self_->isAdding);
                            result = true;
                        } else {
                            char buf[0x104];
                            if (!node1) {
                                const char* nodeName1 = *(const char**)&self_->refANode;
                                unsigned int formId1 = firstRef->formID;
                                const char* name1 = firstRef->GetFormEditorID();
                                crt_sprintf_s_18990(buf, 0x104, "Reference %s (0x%08x) does not have a node named %s", name1, formId1, nodeName1);
                                char* logger = (char*)self_->virtualMachine;
                                ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2(buf, functor->stackID, 2);
                                result = false;
                            }
                            if (!node2) {
                                const char* nodeName2 = *(const char**)&self_->refBNode;
                                unsigned int formId2 = secondRef->formID;
                                const char* name2 = secondRef->GetFormEditorID();
                                crt_sprintf_s_18990(buf, 0x104, "Reference %s (0x%08x) does not have a node named %s", name2, formId2, nodeName2);
                                char* logger = (char*)self_->virtualMachine;
                                ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2(buf, functor->stackID, 2);
                                result = false;
                            }
                        }
                    } else {
                        result = false;
                    }
                } else {
                    char buf2[0x104];
                    unsigned int formId2 = secondRef->formID;
                    const char* name2 = secondRef->GetFormEditorID();
                    crt_sprintf_s_18990(buf2, 0x104, "Reference %s (0x%08x) does not have 3D", name2, formId2);
                    char* logger = (char*)self_->virtualMachine;
                    ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2(buf2, functor->stackID, 2);
                    result = false;
                }
            } else {
                char buf2[0x104];
                unsigned int formId1 = firstRef->formID;
                const char* name1 = firstRef->GetFormEditorID();
                crt_sprintf_s_18990(buf2, 0x104, "Reference %s (0x%08x) does not have 3D", name1, formId1);
                char* logger = (char*)self_->virtualMachine;
                ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2(buf2, functor->stackID, 2);
                result = false;
                if (!root2) {
                    unsigned int formId2 = secondRef->formID;
                    const char* name2 = secondRef->GetFormEditorID();
                    crt_sprintf_s_18990(buf2, 0x104, "Reference %s (0x%08x) does not have 3D", name2, formId2);
                    char* logger2 = (char*)self_->virtualMachine;
                    ((BSScript__IVirtualMachine*)logger2)->PostErrorToLogger_2(buf2, functor->stackID, 2);
                    result = false;
                }
            }
        } else {
            char* logger = (char*)self_->virtualMachine;
            ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2("Could not find second reference passed in to Add/Remove Havok Constraints", functor->stackID, 2);
            result = false;
        }
    } else {
        char* logger = (char*)self_->virtualMachine;
        ((BSScript__IVirtualMachine*)logger)->PostErrorToLogger_2("Could not find first reference passed in to Add/Remove Havok Constraints", functor->stackID, 2);
        result = false;
        if (!ref2.p) {
            char* logger2 = (char*)self_->virtualMachine;
            ((BSScript__IVirtualMachine*)logger2)->PostErrorToLogger_2("Could not find second reference passed in to Add/Remove Havok Constraints", functor->stackID, 2);
            result = false;
        }
    }

    outVariable->SetBool(result);
    return outVariable;
}
