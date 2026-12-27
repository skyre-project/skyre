// EscortActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EscortActorPackageData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with EscortActorPackageData.cpp.
#include "types/TESPackage.h"
#include "types/EscortActorPackageData.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" __int64 TESPackage_GetEscortPackageData(TESPackage* p);  // 14049b3c0
extern "C" void ActorPackageData_dtor(void** a) throw(...);  // 1406e0fe0
extern "C" void EscortActorPackageData_ClearNodeList(char* a1) throw(...);  // 14078b620
extern "C" void operator_delete_sized(__int64 aw1, size_t size) throw(...);  // 1415a743c
extern "C" char DAT_141935ed0[];
namespace {

struct Base {
    void* vftable;
    char pad[0x18];
    ~Base() throw(...) {
        ActorPackageData_dtor(&vftable);
    }
};

struct Node {
    unsigned int item;
    unsigned int pad;
    Node* next;

    ~Node() throw(...) {
        EscortActorPackageData_ClearNodeList((char*)this);
    }

    static void operator delete(void* p, size_t s) {
        operator_delete_sized((__int64)p, s);
    }
};

struct List {
    Node head;

    ~List() throw(...) {
        Node* cur = head.next;
        while (cur) {
            Node* next = cur->next;
            cur->next = nullptr;
            delete head.next;
            head.next = next;
            cur = next;
        }
        head.item = 0;
    }
};

// The object's destructor: the vtable is set, then the members (the node list) and the base are torn down in turn.
struct EscortActorPackageData_1407b9a00 : Base {
    List list;

    ~EscortActorPackageData_1407b9a00() throw(...) {
        vftable = EscortActorPackageData_vftable;
    }

    static void operator delete(void* p, size_t s) {
        operator_delete_sized((__int64)p, s);
    }
};

}

// sub_1407b9550  name: EscortActorPackageData::Init  // src: FO4_PDB (EscortActorPackageData::Init, exact hash of the masked bytes, unique on both sides)
// sub_1407b9550: init {int at +8, ptr at +0x10, call(ptr) result at +0x18}
__int64 EscortActorPackageData::Init(int* ahActor /* name src: FO4_PDB */, TESPackage* package /* src: GUESS (medium) */) {
    SKD_FN(1407b9550);
    // +8 is typed Actor* in the header, but this path stores a 32-bit int there
    *(int*)&this->actor = *ahActor;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->package = package;
    __int64 callResult = TESPackage_GetEscortPackageData(package);  // src: GUESS (medium)
    this->packageData = (TESEscortPackageData*)callResult;
    return callResult;  // src: GUESS (low)
}

// sub_1407b9a00  name: EscortActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GEscortActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of EscortActorPackageData)
// sub_1407b9a00: EscortActorPackageData scalar deleting destructor
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
// body: MUDCRAB (unmapped/support/EscortActorPackageData_7b94a0.cpp)
EscortActorPackageData* EscortActorPackageData::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(1407b9a00);
    EscortActorPackageData_1407b9a00* self = (EscortActorPackageData_1407b9a00*)this;
    self->~EscortActorPackageData_1407b9a00();
    if (flags & 1) {
        EscortActorPackageData_1407b9a00::operator delete(self, sizeof(EscortActorPackageData_1407b9a00));
    }
    return (EscortActorPackageData*)self;
}
