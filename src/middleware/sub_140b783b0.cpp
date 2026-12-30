// name: hkpConstraintChainInstance::hkpConstraintChainInstance  // src: LE_MAP (??0hkpConstraintChainInstance@@QAE@PAVhkpConstraintChainData@@@Z, matched by the vtables it references: hkpAction,hkpConstraintChainInstance,hkpConstraintChainInsta...)
// sub_140b783b0: hkpConstraintChainInstance ctor; allocates and links a hkpConstraintChainInstanceAction via TLS allocator.
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpConstraintChainInstanceAction.h"
#include "types/hkpConstraintChainInstance.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkpConstraintInstance_ctor_63980(hkpConstraintInstance* obj, int flag);  // 140b63980
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f3bf0[];
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f3c70[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpConstraintChainInstance* sub_140b783b0(hkpConstraintChainInstance* self /* src: GUESS (medium) */, char* entityRef /* src: GUESS (medium) */) {
    hkpConstraintInstance_ctor_63980(self, 1);
    *(void**)self = hkpConstraintChainInstance_vftable;
    self->chainedEntities.data = 0;
    self->chainedEntities.size = 0;
    self->chainedEntities.capacityAndFlags = 0x80000000u;
    *(char**)&self->data = entityRef;
    hkReferencedObject_AddReference(entityRef);
    self->entities[0] = 0;
    self->entities[1] = 0;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkpConstraintChainInstanceAction* chainAction = (hkpConstraintChainInstanceAction*)(*(void* (**)(void*, int))(*(char**)value->heap + 8))(value->heap, 0x38);
    *(unsigned int*)&chainAction->memSizeAndFlags = 0x1ffffu;
    *(void**)chainAction = hkpAction_vftable_2;
    chainAction->world = 0;
    chainAction->island = 0;
    *(void**)&chainAction->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&chainAction->name);
    *(void**)chainAction = hkpConstraintChainInstanceAction_vftable;
    chainAction->constraintInstance = self;
    self->action = chainAction;
    return self;
}
