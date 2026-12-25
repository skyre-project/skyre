// name: UnattributedQueryAfterFlush  // src: GUESS (confidence: low) (calls sub_1415b9db0 once with 0 for side effect, then returns its bool result)
// sub_1415a7684: calls sub_1415b9db0(0) for its side effect, then tail-returns sub_1415b9db0().
extern "C" bool ReturnTrue_b9db0();  // 1415b9db0

extern "C" bool sub_1415a7684() {
    ((bool (*)(int))ReturnTrue_b9db0)(0);
    return ReturnTrue_b9db0();
}
