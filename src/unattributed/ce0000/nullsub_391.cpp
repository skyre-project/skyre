// sub_140ce0ca0 (IDA: nullsub_391): retail is a bare `ret` (the empty BSScrapArray/allocator tail hook called after
// array resets). Several tree files call it by its IDA name `nullsub_391` (some as nullsub_391(), some as
// nullsub_391(void*) -- C linkage, an empty body ignores the argument), so that is the symbol defined here.
// sub_140ce0ca0 itself is already defined (generated/tiny_ret/chunk_003.cpp); defining it again would be LNK2005,
// and /alternatename cannot be used: the build only prunes a trap stub for a symbol some object DEFINES.

extern "C" void nullsub_391(void) {}
