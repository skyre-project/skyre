// name: bnet::SecurityContext::Free  // src: GUESS (confidence: medium) (when both handle numbers are valid, calls function +0x48 of the security table and marks them as invalid)
// sub_1414819a0: if both handle slots are valid, call obj->fn+0x48(a1), then invalidate both slots to -1.
extern "C" long long sub_1414819a0(long long* a1) {
    long long result;
    try {
        if (a1[0] != -1LL && a1[1] != -1LL) {
            result = (*(long long (**)(long long*))((char*)a1[2] + 0x48))(a1);
            a1[1] = -1LL;
            a1[0] = -1LL;
        }
    } catch (...) {
        throw;
    }
    return result;
}
