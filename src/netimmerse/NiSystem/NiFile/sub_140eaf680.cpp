// name: NiFile::Create  // src: GUESS (confidence: medium) (0x48-byte allocation matches the NiFile layout)
// sub_140eaf680 -- factory: allocate a 0x48-byte file stream from the MemoryManager and run its
// constructor sub_140eadb20(path, mode, bufsize); returns null when the allocation fails.  The
// allocation is released with size 0x48 if the constructor throws.
#include "types/MemoryManager.h"
#include "types/NiFile.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY_WITH(NiFile, 0x48, 140eadb20, (void*, int, int), "PEAXHH");

// Makes one NiFile.
extern "C" void* sub_140eaf680(const char* path /* src: GUESS (medium) */,
                               int mode /* src: GUESS (low) */,
                               unsigned bufsize /* src: GUESS (low) */) throw(...) {
    return new made::NiFile((void*)path, mode, bufsize);
}
