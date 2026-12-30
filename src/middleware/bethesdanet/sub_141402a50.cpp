// name: std::_Destroy_range<0xED0>  // src: GUESS (confidence: high) (Walks 0xED0-byte records from a2 to a3, calling bnet::Mods::CollectionInfo::~CollectionInfo on each non-null one; returns last result)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks 0xED0-byte records from a2 to a3, calling sub_14134e120 on each non-null one; returns last result.
#pragma warning(disable : 4700)
extern "C" void bnet_Mods_CollectionInfo_dtor(void* p);  // 14134e120
extern "C" void* sub_141402a50(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* cursor = a2;
        do {
            if (cursor)
                bnet_Mods_CollectionInfo_dtor(cursor);
            cursor += 0xED0;
        } while (cursor != last);
    }
    return result;
}
