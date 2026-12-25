// one-off static-initializer thunks (the four that do not fit the registry template).
// Build: -EHs.  Where retail has the -2 EH frame but the thunk holds no dtor-bearing local, a
// degenerate `try { call } catch (...) { throw; }` reproduces the frame + post-call nop exactly.
#include <stdlib.h>

// --- 0x14000a0e0 / 0x14000a120: ConcreteObjectFormFactory<T,id,..> global: register (id, &slot),
//     install the factory vftable into the slot, atexit(dtor). ---
extern "C" void sub_1401e2de0(unsigned char formType, const void* slot);

extern "C" const void* DAT_142076d90; extern "C" const char DAT_1417e5130[]; extern "C" void sub_14173dba0();
extern "C" void sub_14000a0e0() {            // ScrollItem factory (type 0x17)
    try { sub_1401e2de0(0x17, &DAT_142076d90); } catch (...) { throw; }
    DAT_142076d90 = DAT_1417e5130;
    atexit(sub_14173dba0);
}

extern "C" const void* DAT_142076da0; extern "C" const char DAT_1417e5860[]; extern "C" void sub_14173dbe0();
extern "C" void sub_14000a120() {            // SpellItem factory (type 0x16)
    try { sub_1401e2de0(0x16, &DAT_142076da0); } catch (...) { throw; }
    DAT_142076da0 = DAT_1417e5860;
    atexit(sub_14173dbe0);
}

// --- 0x14000b680: construct two globals, then atexit(dtor for both) ---
extern "C" char DAT_14219e7e8[]; extern "C" char DAT_14219e7f8[];
extern "C" void sub_140ce0cb0(void*); extern "C" void sub_140ce0970(void*); extern "C" void sub_14173eb40();
extern "C" void sub_14000b680() {
    try { sub_140ce0cb0(DAT_14219e7e8); } catch (...) { throw; }
    try { sub_140ce0970(DAT_14219e7f8); } catch (...) { throw; }
    atexit(sub_14173eb40);
}
