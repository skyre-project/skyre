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

extern "C" hkpConstraintChainInstance* sub_140b783b0(hkpConstraintChainInstance* a1, char* a2) {
    hkpConstraintInstance_ctor_63980(a1, 1);
    *(void**)a1 = hkpConstraintChainInstance_vftable;
    a1->chainedEntities.data = 0;
    a1->chainedEntities.size = 0;
    a1->chainedEntities.capacityAndFlags = 0x80000000u;
    *(char**)&a1->data = a2;
    hkReferencedObject_AddReference(a2);
    a1->entities[0] = 0;
    a1->entities[1] = 0;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkpConstraintChainInstanceAction* v5 = (hkpConstraintChainInstanceAction*)(*(void* (**)(void*, int))(*(char**)value->heap + 8))(value->heap, 0x38);
    *(unsigned int*)&v5->memSizeAndFlags = 0x1ffffu;
    *(void**)v5 = hkpAction_vftable_2;
    v5->world = 0;
    v5->island = 0;
    *(void**)&v5->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&v5->name);
    *(void**)v5 = hkpConstraintChainInstanceAction_vftable;
    v5->constraintInstance = a1;
    a1->action = v5;
    return a1;
}
