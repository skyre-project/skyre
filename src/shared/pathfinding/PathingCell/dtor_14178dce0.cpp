// dtor_14178dce0 -- atexit destructor of the "PathingCell" auto-register creator (DAT_1431ed2f0): restore the
// base creator vtable (vtbl_1418dcf88).
extern "C" const void* DAT_1431ed2f0;
extern "C" char vtbl_1418dcf88[];
extern "C" void dtor_14178dce0(void) { DAT_1431ed2f0 = vtbl_1418dcf88; }
