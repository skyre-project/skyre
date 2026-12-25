// name: hkMemoryAllocator::blockFreeBatch  // src: HAVOK_SDK (vtable slot 0x7 of hkMemoryAllocator, declared by hkMemoryAllocator: void blockFreeBatch(void* ptrsIn, std::int32_t numPtrs, std::int32_t blockSize))
// Frees many blocks of one size; entries may be null.
namespace {
struct MemoryAllocator {  // hkMemoryAllocator
    virtual void Destroy(int flags);
    virtual void* blockAlloc(int byteCount);
    virtual void blockFree(void* block, int byteCount);  // 10
};
}  // namespace

extern "C" void sub_140aaa830(MemoryAllocator* self, void** blocks, int count, int blockSize) {
    for (int i = 0; i < count; ++i) {
        if (blocks[i])
            self->blockFree(blocks[i], blockSize);
    }
}
