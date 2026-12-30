// name: hkbStateMachine::getInternalStateUser  // src: LE_MAP (?getInternalStateUser@hkbStateMachine@@UBEXABVhkbBehaviorGraph@@AAVhkReferencedObject@@@Z, matched by vtable slot 0xf of hkbStateMachine)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af3280: per-child loop creating hkbNodeInternalStateInfo records (0x78 bytes) into a3->+0x10 table
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbStateMachine.h"
#include "types/hkbNodeInternalStateInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140af3280_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3280_unk10 {
    unsigned char _pad_0[0x8];
    char* nodeInternalState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140af3280_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af3280_a3 {
    unsigned char _pad_0[0x10];
    char* activeTransitions;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af3280_a3) == 0x18, "Struct_140af3280_a3 layout");
}

struct RefObj;

extern "C" char DAT_1419c0ad8[];
extern "C" unsigned long DAT_14325a844;

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, long long c);  // 140aa6960
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkStringPtr_assign_a7820(void* self, unsigned long long* p);  // 140aa7820
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af3280(hkbStateMachine* self, hkbBehaviorGraph* rootBehavior /* name src: FO4_PDB */ /* src: FO4_PDB */, Struct_140af3280_a3* internalState) {
    long long n = self->activeTransitions.size;
    if (n > 0) {
        long long offset = 0;
        do {
            char* oldState = *(char**)(offset + (char*)self->activeTransitions.data);
            if (rootBehavior->isActive && (oldState == (char*)rootBehavior || hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)rootBehavior->activeNodeTemplateToIndexMap.unk00, oldState, -1) != -1)) {
                char* newState = (*(char* (**)(char*))(*(char**)oldState + 0x68))(oldState);
                char* heldState = newState;
                if (newState) {
                    (*(void (**)(char*, char*))(*(char**)oldState + 0x70))(oldState, newState);
                    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* mm = Value->heap;
                    hkbNodeInternalStateInfo* nodeInternalStateInfo = (hkbNodeInternalStateInfo*)mm->blockAlloc(0x78);
                    nodeInternalStateInfo->memSizeAndFlags = 0xFFFF;
                    nodeInternalStateInfo->referenceCount = 1;
                    *(char**)nodeInternalStateInfo = hkbNodeInternalStateInfo_vftable;
                    hkStringPtr_ctor_a76c0((char*)&nodeInternalStateInfo->name);
                    nodeInternalStateInfo->internalState = nullptr;
                    char* previousHeld = *(char* volatile*)&nodeInternalStateInfo->internalState;
                    if (previousHeld && previousHeld != heldState)
                        hkReferencedObject_RemoveReference((RefObj*)previousHeld);
                    *(char**)&nodeInternalStateInfo->internalState = heldState;
                    char* nodeKey = oldState;
                    if (oldState[0x42] == 2)
                        nodeKey = hkbBehaviorGraph_getNodeClone_ce660((char*)rootBehavior, oldState);
                    char* nodeTemplate = (char*)&((Struct_140acbb50_unk00_el*)(*(char**)rootBehavior->activeNodes))[(long long)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)rootBehavior->activeNodeTemplateToIndexMap.unk00, nodeKey, 0)];
                    hkString_memCpy((char*)&nodeInternalStateInfo->syncInfo, nodeTemplate, (char*)0x50);
                    *(unsigned char*)&nodeInternalStateInfo->syncInfo.isMirrored = 0;
                    *(unsigned char*)&nodeInternalStateInfo->hasActivateBeenCalled = nodeTemplate[0x88];
                    hkStringPtr_assign_a7820(&nodeInternalStateInfo->name, (unsigned long long*)(oldState + 0x38));
                    ((Struct_140af3280_unk10*)((char*)internalState->activeTransitions + offset))->nodeInternalState = (char*)nodeInternalStateInfo;
                }
            }
            offset += 0x28;
            --n;
        } while (n);
    }
}
