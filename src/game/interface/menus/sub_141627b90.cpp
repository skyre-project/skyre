// name: _guard_dispatch_icall_nop  // src: CRT_LIB (control flow guard: jumps to the address in rax)
// CFG guard dispatch icall nop thunk: tail-jumps through rax.
extern "C" __int64 sub_141627b90() {
    __int64 (*dispatchTarget)(void);  // src: GUESS (medium) CFG-validated call target in rax
    return dispatchTarget();  // src: GUESS (low)
}
