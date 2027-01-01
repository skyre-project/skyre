// name: BSPlatform::BSBNETFile::DownloadContext::~DownloadContext  // src: GUESS (confidence: medium) (deletes the file, the buffer and two texts of the 0x40 object that a marketplace download request owns)
// sub_141294680: conditional MM-freeing teardown of a 0x40-byte object; returns this.
#include "types/MemoryManager.h"
#include "free_global_block.h"
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141294680(void** self, unsigned flags) noexcept {
    void* bufferBlock = self[3];
    if (bufferBlock) {
        FreeGameBlock(bufferBlock);
    }
    if (*self) {
        void** obj = (void**)*self;
        ((void (*)(void*, int))((void**)*obj)[0])(obj, 1);
    }
    FreeBlockAndNull(self + 5);
    FreeBlockAndNull(self + 1);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x40);
    return self;
}
