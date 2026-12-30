// name: SettingCollectionMap<Setting>::RemoveSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of SettingCollection<Setting>; the name our header has for it from CommonLib; LE: Remove)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140147790 (SkyrimSE.exe 1.7.104.0): hash-bucket erase of node keyed by param_2->+0x10 via vtable-dispatched hasher/compare/free

namespace {
// Struct_140147790_vtable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140147790_vtable {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140147790_param_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140147790_param_2 {
    unsigned char _pad_0[0x10];
    long long settingName;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140147790_param_2) == 0x18, "Struct_140147790_param_2 layout");
}

namespace {
// Struct_140147790_param_1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140147790_param_1 {
    unsigned char _pad_0[0x118];
    unsigned char hashTable[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_120[0x8];
    char* buckets;  // 128  src: GUESS (medium)
    int count;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140147790_param_1) == 0x138, "Struct_140147790_param_1 layout");
}
namespace {
template <unsigned Off, typename R, typename... A> inline R vcall(void* o, A... a) {
    return reinterpret_cast<R (*)(void*, A...)>((*static_cast<void***>(o))[Off / 8])(o, a...);
}
}

extern "C" void sub_140147790(Struct_140147790_param_1* table /* src: GUESS (medium) */, Struct_140147790_param_2* setting /* src: GUESS (medium) */) {
    if (setting == 0) return;
    long long settingName = setting->settingName;
    if (settingName == 0) return;
    char* hashTable = (char*)&table->hashTable;
    unsigned int bucket = vcall<8, unsigned int>(hashTable, settingName);
    void** vtable = ((void***)table->buckets)[(unsigned long long)bucket];
    if (vtable == 0) return;
    char isEqual = vcall<0x10, char>(hashTable, settingName, ((Struct_140147790_vtable*)vtable)->key);
    void** copy;
    if (isEqual == 0) {
        void** curVtable = vtable;
        void** nextEntry = (void**)*vtable;
        do {
            vtable = nextEntry;
            copy = curVtable;
            if (vtable == 0) return;
            isEqual = vcall<0x10, char>(hashTable, settingName, ((Struct_140147790_vtable*)vtable)->key);
            curVtable = vtable;
            nextEntry = (void**)*vtable;
        } while (isEqual == 0);
        *copy = *vtable;
        vcall<0x20, void>(hashTable, vtable);
    } else {
        ((void**)table->buckets)[(unsigned long long)bucket] = *vtable;
        vcall<0x20, void>(hashTable, vtable);
    }
    vcall<0x30, void>(hashTable, vtable);
    table->count = table->count + -1;
}
