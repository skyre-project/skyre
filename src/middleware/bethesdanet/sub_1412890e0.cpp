// name: std::vector<Record>::_Destroy_all  // src: GUESS (confidence: high) (Iterates a 0x40-stride range [begin,end) and calls Record::~Record on each element)
// Iterates a 0x40-stride range [begin,end) and calls sub_1412895e0 on each element.
extern "C" void Record_dtor(void* elem);  // 1412895e0

extern "C" void sub_1412890e0(char** range) {
    char* end = range[1];
    char* i = range[0];
    for (; i != end; i += 0x40) {
        Record_dtor(i);
    }
}
