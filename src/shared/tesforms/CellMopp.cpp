// CellMopp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CellMopp.h
#include "types/Struct_1403faed0.h"
#include "types/bhkSerializable.h"
#include "types/CellMopp.h"
namespace {
// Struct_1403faed0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403faed0_entry {
    void* rigidBody;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403faed0_entry) == 0x8, "Struct_1403faed0_entry layout");
}
namespace {
// Struct_1403faed0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403faed0_node {
    unsigned char _pad_0[0x430];
    unsigned long long unk430;  // 430
};
static_assert(sizeof(Struct_1403faed0_node) == 0x438, "Struct_1403faed0_node layout");
}

// sub_1403faed0  name: CellMopp::Remove  // src: LE_MAP (?Remove@CellMopp@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.6 above the next one)
// sub_1403faed0 -- if self has a non-empty pointer array (count word at +0xec, array at +0xe0) whose
// first element's vt[39]() yields a node with a nonzero +0x430 field, call vt[42]() on every non-null
// element of the array.
void CellMopp::Remove() {
    SKD_FN(1403faed0);
    if (this->rigidBodyCount == 0) return;
    Struct_1403faed0* entries = (Struct_1403faed0*)*(void***)&this->rigidBodyEntries;  // src: GUESS (medium) array of pointers at +0xe0
    bhkSerializable* firstEntry = (bhkSerializable*)entries->unk00;  // src: GUESS (medium) first element of the array
    if (!firstEntry) return;
    Struct_1403faed0_node* node = (Struct_1403faed0_node*)firstEntry->GetWorld1();  // src: GUESS (low) node returned by vt[39]
    unsigned long long nodeFlag = node ? node->unk430 : 0;  // src: GUESS (low) value at +0x430 of node
    if (nodeFlag == 0) return;
    unsigned int index = 0;  // src: GUESS (high) loop index over entries
    if ((unsigned short)index >= this->rigidBodyCount) return;
    do {
        Struct_1403faed0_entry* entry = (Struct_1403faed0_entry*)((void**)this->rigidBodyEntries)[index];  // src: GUESS (high) current array element
        if (entry) ((bhkSerializable*)entry)->RemoveFromCurrentWorld();  // vt[42] called on each non-null entry
        ++index;
    } while ((unsigned short)index < this->rigidBodyCount);
}
