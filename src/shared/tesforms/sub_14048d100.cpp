// name: BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32>::Create  // src: GUESS (confidence: medium) (looks a creator up by name in the static table of 32 and calls its Create; BGSProcedureTreeBranch::Load makes its children with it)
// Lazy-initialised hash-bucket lookup keyed by *keyPtr; on a hit, calls the node object's vfunc+8.
#include "types/IBSTCreator.h"
#include "types/BGSTypedItem.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "creator_managers.h"

// Opaque_14048d100_bucketEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048d100_bucketEnd;

namespace {
// Struct_14048d100_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048d100_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048d100_node) == 0x18, "Struct_14048d100_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0


extern "C" BGSTypedItem* sub_14048d100(unsigned long long* keyPtr /* src: GUESS (medium) */) {
    unsigned bucketHash /* src: GUESS (medium) */;
    BGSTypedItem* result /* src: GUESS (medium) */ = 0;
    creator_managers::ProcedureTreeItems* procedureTreeItems = creator_managers::ProcedureTreeItems::GetSingleton();
    BSCRC32_CRC_8Bytes(&bucketHash, *keyPtr);
    if (((char*)procedureTreeItems->creators.entries)) {
        unsigned long long bucketIdx /* src: GUESS (medium) */ = (unsigned long long)bucketHash & (unsigned)(procedureTreeItems->creators.capacity - 1);
        Struct_14048d100_node* node /* src: GUESS (medium) */ = &((Struct_14048d100_node*)((char*)procedureTreeItems->creators.entries))[bucketIdx];
        if (node->next) {
            unsigned long long key /* src: GUESS (medium) */ = *keyPtr;
            Opaque_14048d100_bucketEnd* bucketEnd /* src: GUESS (medium) */ = (Opaque_14048d100_bucketEnd*)((char*)procedureTreeItems->creators.sentinel);
            while (node->key != key) {
                node = (Struct_14048d100_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)bucketEnd) return nullptr;
            }
            IBSTCreator* obj /* src: GUESS (medium) */ = (IBSTCreator*)node->creator;
            if (obj)
                result = (BGSTypedItem*)((long long (*)(char*, unsigned long long, char*))(*(const IBSTCreator_vtbl**)obj)->CreateImpl)((char*)obj, key, (char*)bucketEnd);
        }
    }
    return result;
}
