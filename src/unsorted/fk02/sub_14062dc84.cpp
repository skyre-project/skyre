// name: BSTScatterTableDefaultKVStorage<unsigned __int64,BSFixedString>::~BSTScatterTableDefaultKVStorage<unsigned __int64,BSFixedString>  // src: FO4_PDB (order: between 14062c3f0 and 14062e600; same size, no other candidate close; FO4 size 9, here 9)
// Adjustor thunk to BGSSaveLoadManager scalar deleting destructor (sub_14062dd90).
#include "types/BGSSaveLoadManager.h"

struct BGSSaveLoadManager;

extern "C" BGSSaveLoadManager* sub_14062dc84(char* self, unsigned int flags) {
    return ((BGSSaveLoadManager*)(self - 8))->DeletingDtor(flags);
}
