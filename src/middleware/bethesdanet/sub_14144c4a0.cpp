// name: std::_Destroy_range<bnet::Catalog::Price>  // src: GUESS (confidence: high) (Iterates 0x380-byte records in [a2, a3), calling `scalar deleting destructor'(rec, 0) on each non-null one)
// Iterates 0x380-byte records in [a2, a3), calling sub_1413fbf60(rec, 0) on each non-null one.
extern "C" void delete_fbf60(void* p, int flag);  // 1413fbf60

extern "C" void sub_14144c4a0(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    char* v = a2;
    if (a2 != last) {
        do {
            if (v)
                delete_fbf60(v, 0);
            v += 0x380;
        } while (v != last);
    }
}
