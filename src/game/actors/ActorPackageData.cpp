// ActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorPackageData.h
#include "types/ActorPackageData.h"
#include "types/Struct_140528cd0.h"
#include "types/Struct_1407bbb50.h"
#include "types/PatrolActorPackageData.h"
#include "types/SandBoxActorPackageData.h"
#include "types/CustomActorPackageData.h"
struct ActorPackageData;
extern "C" void ActorPackageData_dtor(ActorPackageData* a);  // 1406e0fe0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct GuardActorPackageData;
struct Opaque_1406e1210_created;
struct Opaque_1406e1210_result;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" char* UseWeaponActorPackageData_ctor(void* a);
extern "C" char* EscortActorPackageData_ctor(void* a);
extern "C" GuardActorPackageData* GuardActorPackageData_ctor(void* mem);

// sub_1404a21e0  name: ActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of ActorPackageData)
// sub_1404a21e0: calls sub_1406e0fe0(this); if (flag & 1) sub_1415a743c(this, 8); returns this.
ActorPackageData* ActorPackageData::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404a21e0);
    ActorPackageData_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1406e1210  name: ActorPackageData::CreateActorPackageDataFromType  // src: FO4_PDB (?CreateActorPackageDataFromType@ActorPackageData@@SAPEAV1@W4PTYPE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.4, gap 4.0)
// sub_1406e1210: switch on type id, allocate a fixed-size object and run its init routine (0 on default).
// static
void* ActorPackageData::CreateActorPackageDataFromType(int typeId /* src: GUESS (medium) */) {
    SKD_FN(1406e1210);
    Opaque_1406e1210_created* created = 0;  // src: GUESS (medium) -- init result, 0 when nothing is built
    Opaque_1406e1210_result* result;  // src: GUESS (medium) -- value returned to the caller
    try {
        switch (typeId) {
        case -1:
        case 0x2c:
            break;
        case 2: {
            Struct_140528cd0* alloc30 = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (low) -- raw block, size per case
            if (alloc30)
                created = (Opaque_1406e1210_created*)(EscortActorPackageData_ctor(alloc30));
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
        case 0xC: {
            SandBoxActorPackageData* alloc78 = (SandBoxActorPackageData*)MemoryManager_Allocate_0b9f0(0x78);  // src: GUESS (low) -- raw block, size per case
            if (alloc78)
                created = (Opaque_1406e1210_created*)(alloc78->Construct());
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
        case 0xD: {
            PatrolActorPackageData* alloc40 = (PatrolActorPackageData*)MemoryManager_Allocate_0b9f0(0x40);  // src: GUESS (low) -- raw block, size per case
            if (alloc40)
                created = (Opaque_1406e1210_created*)(alloc40->Construct());
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
        case 0xE: {
            Struct_1407bbb50* alloc38 = (Struct_1407bbb50*)MemoryManager_Allocate_0b9f0(0x38);  // src: GUESS (low) -- raw block, size per case
            if (alloc38)
                created = (Opaque_1406e1210_created*)(GuardActorPackageData_ctor(alloc38));
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
        case 0x10: {
            Struct_140528cd0* alloc10 = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x10);  // src: GUESS (low) -- raw block, size per case
            if (alloc10)
                created = (Opaque_1406e1210_created*)(UseWeaponActorPackageData_ctor(alloc10));
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
        case 0x12: {
            CustomActorPackageData* alloc28 = (CustomActorPackageData*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (low) -- raw block, size per case
            if (alloc28)
                created = (Opaque_1406e1210_created*)(alloc28->Construct(0));
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
        default:
            result = (Opaque_1406e1210_result*)(created);
            break;
        }
    } catch (...) {
        throw;
    }
    return result;
}
