// name: bnet::SecurityContext::Free  // src: GUESS (confidence: medium) (when both handle numbers are valid, calls function +0x48 of the security table and marks them as invalid)
// sub_1414819a0: if both handle slots are valid, call obj->fn+0x48(self), then invalidate both slots to -1.
extern "C" long long sub_1414819a0(long long* self /* src: GUESS (high) */) {
    long long result;
    try {
        if (self[0] != -1LL && self[1] != -1LL) {
            result = (*(long long (**)(long long*))((char*)self[2] + 0x48))(self);
            self[1] = -1LL;
            self[0] = -1LL;
        }
    } catch (...) {
        throw;
    }
    return result;
}
