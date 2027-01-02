// name: BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32>::Create  // src: GUESS (confidence: medium) (looks a creator up by name in the static table of 32 and calls its Create; BGSProcedureTreeBranch::Load makes its children with it)
// Lazy-initialised hash-bucket lookup keyed by *keyPtr; on a hit, calls the node object's vfunc+8.
#include "types/IBSTCreator.h"
#include "types/BGSTypedItem.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"

// Opaque_14048d100_bucketEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048d100_bucketEnd;


extern "C" BGSTypedItem* sub_14048d100(unsigned long long* keyPtr /* src: GUESS (medium) */) {
    return creator_managers::Make<creator_managers::ProcedureTreeItems, BGSTypedItem>(*(const hash_map::StringKey*)keyPtr);
}
