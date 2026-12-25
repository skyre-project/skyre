// name: SaveLoadInflateArenaAlloc  // src: GUESS (confidence: medium) (zalloc callback sub_140632fe0 installs in its z_stream; bump allocator over the 0x9be8 scrap buffer)
// sub_140636c40 -- zlib zalloc(opaque, items, size) for the change-form inflate in sub_140632fe0: opaque is
// {u8* base; u32 cap; u32 used}; returns base + used and bumps used by items*size (no bounds check, as retail).
// Retail (leaf, not in functions.csv):
//   mov eax,[rcx+0xc]; imul edx,r8d; add edx,eax; add rax,[rcx]; mov [rcx+0xc],edx; ret
namespace {
struct InflateArena {
    unsigned char* base;                // +0x00
    unsigned cap;                       // +0x08
    unsigned used;                      // +0x0C
};
}  // namespace

extern "C" void* sub_140636c40(InflateArena* arena, unsigned items, unsigned size) {
    unsigned used = arena->used;
    arena->used = items * size + used;
    return arena->base + used;
}
