// name: CriticalSectionAdjustor_Destroy  // src: GUESS (confidence: low) (adjustor thunk; adds 8 to self and tail-calls DeleteCriticalSection; owning class unknown)
// sub_1412ed9b0 -- adjustor: DeleteCriticalSection on the CRITICAL_SECTION at a1+8 (retail: `add rcx,8` then
// jumps to the import thunk sub_1412ed480 = `jmp [DeleteCriticalSection]`). asm2cpp could not translate it: a leaf
// with no .pdata entry that tail-jumps through an import thunk.

namespace {
// Struct_1412ed9b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed9b0_self {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed9b0_self) == 0x10, "Struct_1412ed9b0_self layout");
}
extern "C" __declspec(dllimport) void DeleteCriticalSection(void* cs);

extern "C" void sub_1412ed9b0(Struct_1412ed9b0_self* self /* src: GUESS (high) */) {
    DeleteCriticalSection(&self->lock);
}
