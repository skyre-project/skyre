// name: BSScript_FetchTableEntryPair  // src: GUESS (confidence: low) (checked dword read at table[index], qword at table+8*index+1+0x20 copied to out+8, errno/invalid-par)
// sub_1414c9760: checked dword fetch from table at a2[a3], then qword at a2+8*(a3+1)+0x20 stored to a1+8.

namespace {
// Struct_1414c9760_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9760_out {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1414c9760_out) == 0x10, "Struct_1414c9760_out layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" long long sub_1414c9760(Struct_1414c9760_out* out /* src: GUESS (medium) */, char* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    int* entry = (int*)(table + 4 * (unsigned long long)index);  // src: GUESS (medium)
    long long value;  // src: GUESS (medium)
    // a null out pointer takes the same invalid-parameter path as a null entry
    if (!out)
        goto LABEL_5;
    if (!entry) {
        out->unk00 = 0;
    LABEL_5:
        // invalid parameter: set errno to EINVAL and report
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto LABEL_6;
    }
    out->unk00 = *entry;
LABEL_6:
    // the second value is read even on the error path, from the next 8-byte slot
    value = *(long long*)(table + 8 * (unsigned long long)(index + 1) + 0x20);
    out->unk08 = value;
    return value;  // src: GUESS (low)
}
