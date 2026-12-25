// module_tls.h -- the part of the game module's thread-local block that code reaches through the raw TLS pointer.
// OUR code, GPL-3.0-or-later.
//
// Retail reads the block's address once (gs:[0x58][_tls_index]) and passes or keeps it as a plain pointer; code written that way
// casts the pointer to ModuleTls. Code that can name the thread-local variable itself uses core1_tlsAllocTag (mem_tag_ref_rwlock_spin_guards.h).
#pragma once

struct ModuleTls {  // src: GUESS (confidence: medium) (the name is ours)
    char pad000[0x768];
    unsigned allocTag;  // +768 src: GUESS (confidence: medium) (same variable as core1_tlsAllocTag: a scope sets it to a small constant and restores it)
};
