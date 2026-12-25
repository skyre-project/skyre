// name: std::_Destroy_range<0x800>  // src: GUESS (confidence: high) (destroys each 0x800-byte element)
extern "C" void* bnet_FullObj_delete(void* p, unsigned int z);  // 14126fe60
extern "C" void* sub_141402ae0(void* unusedArg /* src: GUESS (low) */, void* a2, void* a3) {
    void* result;
    (void)unusedArg;
    if (a2 != a3) {
        char* v = (char*)a2;
        do {
            if (v)
                result = bnet_FullObj_delete(v, 0);
            v += 0x800;
        } while (v != (char*)a3);
    }
    return result;
}
