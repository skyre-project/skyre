// name: std::_Destroy_range<0x5768>_141402a90  // src: GUESS (confidence: high) (Iterate 0x5768-byte records in [first,last): for each non-null record, call std::vector::~vector(rec+0x5750) then bnet::ModDetails::~ModDetails_Base(rec))
// Iterate 0x5768-byte records in [first,last): for each non-null record, call sub_14134fe40(rec+0x5750) then sub_14126eab0(rec).
extern "C" void std_vector_dtor_4fe40(void* p);  // 14134fe40
extern "C" void bnet_Mods_ContentBase_dtor(void* p);  // 14126eab0

extern "C" void sub_141402a90(void* a, char* first, char* last) {
    if (first != last) {
        char* v = first;
        do {
            if (v) {
                std_vector_dtor_4fe40(v + 0x5750);
                bnet_Mods_ContentBase_dtor(v);
            }
            v += 0x5768;
        } while (v != last);
    }
}
