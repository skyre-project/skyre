// sub_141321730: forwards (a1,a2,a3,0,a4) to sub_141321750 and returns a1.
extern "C" void bnet_Session_LoginExternal(void* result, long long user, long long account, int token, void* source);  // 141321750

extern "C" void* sub_141321730(void* out /* src: GUESS (medium) */, long long user /* src: GUESS (medium) */, long long account /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_Session_LoginExternal(out, user, account, 0, source);
    return out;
}
