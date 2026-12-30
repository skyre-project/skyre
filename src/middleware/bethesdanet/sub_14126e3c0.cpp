// name: std::vector<0xC0>::_Destroy_all  // src: GUESS (confidence: high) (Iterates a [begin,end) array of 0xC0-byte records, calling bnet::RecordC0::`scalar deleting destructor'(rec,0) on each non-null entry)
// Iterates a [begin,end) array of 0xC0-byte records, calling sub_14126ff30(rec,0) on each non-null entry.
extern "C" void bnet_RecordC0_delete(void* p, int flag);  // 14126ff30

extern "C" void sub_14126e3c0(void** self /* src: GUESS (medium) */) {
    char* end = (char*)self[1];
    char* i = (char*)self[0];
    for (; i != end; i += 0xC0) {
        if (i)
            bnet_RecordC0_delete(i, 0);
    }
}
