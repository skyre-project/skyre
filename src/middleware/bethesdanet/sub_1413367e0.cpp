// name: bnet::Optional::Reset_1413367e0  // src: GUESS (confidence: high) (clears the has-data flag at +4)
// sub_1413367e0: if (p->byte[4]) p->byte[4] = 0;  (EH-state frame via try/catch wrapper)
extern "C" void sub_1413367e0(void* self /* src: GUESS (high) */) {
    try {
        char* p = (char*)self;
        if (p[4]) p[4] = 0;
    } catch (...) {
        throw;
    }
}
