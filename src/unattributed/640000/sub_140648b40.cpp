// name: BuildResourcePath  // src: GUESS (confidence: low) (concatenates name and dir parts with Default fallbacks, interns result as BSFixedString, frees tempo)
// sub_140648b40: build "<a1>-<v17|Default>" / "<v20|Default>/<v11|Default>" path strings, register via sub_140eb0f90/sub_140eb1250, release cached strings.
#include "types/MemoryManager.h"
#include "types/Struct_140be0b90.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct BSStr {
    char* data;
    int len;
    ~BSStr() {}
};

extern "C" bool BSString_Set_0d710(void* self /* src: GUESS (high) */, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" void* BSString_Append_497e0(void* dst /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */);  // 1401497e0
extern "C" void* BSFixedString_ctor_b0f90(void* out_str /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1250
extern "C" unsigned short SplitPathAtLastSeparator(void* src /* src: GUESS (medium) */, void* out_dir /* src: GUESS (low) */, void* out_name /* src: GUESS (low) */);  // 140ec0f70

extern "C" char DAT_141b5ae48[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14190b1c0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

}  // namespace
extern "C" void sub_140648b40(const char* name /* src: GUESS (medium) */, s64* out_path /* src: GUESS (low) */) {
    if (!name)
        return;
    // retail: two path buffers {char text[0x108]; char* heap +0x108; int len +0x110} (rsp+0x50, rsp+0x170);
    // sub_140ec0f70 fills text AND the trailing string through dir_buf / name_buf
    struct PathBuf {
        char text[264];
        char* data;
        int len;
    };
    PathBuf name_pb, dir_pb;  // src: GUESS (medium)
    char* name_buf = name_pb.text;  // src: GUESS (medium)
    Struct_140be0b90* dir_buf = (Struct_140be0b90*)dir_pb.text;  // src: GUESS (medium)
    char* out_ptr = nullptr;  // src: GUESS (low)
    struct StrRef {
        char*& data;
    } name_ref = {name_pb.data}, dir_ref = {dir_pb.data};  // src: GUESS (medium)
    dir_pb.data = nullptr;
    dir_pb.len = 0;
    name_pb.data = nullptr;
    name_pb.len = 0;
    SplitPathAtLastSeparator((void*)*out_path, dir_buf, name_buf);
    BSStr base_name = {nullptr, 0};  // src: GUESS (medium)
    BSString_Set_0d710(&base_name, name, 0);
    BSString_Append_497e0(&base_name, str_Dash);
    const char* default_str = str_Empty_19;  // src: GUESS (medium)
    const char* name_part = name_ref.data ? name_ref.data : str_Empty_19;  // src: GUESS (medium)
    BSString_Append_497e0(&base_name, name_part);
    BSStr ext_str = {nullptr, 0};  // src: GUESS (medium)
    const char* dir_part = dir_ref.data ? dir_ref.data : str_Empty_19;  // src: GUESS (medium)
    BSString_Set_0d710(&ext_str, dir_part, 0);
    BSString_Append_497e0(&ext_str, str_Slash);
    char* base_text = base_name.data;  // src: GUESS (medium)
    const char* base_part = base_text ? base_text : str_Empty_19;  // src: GUESS (medium)
    BSString_Append_497e0(&ext_str, base_part);
    char* ext_text = ext_str.data;  // src: GUESS (medium)
    if (ext_text)
        default_str = ext_text;
    char* result_path = (char*)BSFixedString_ctor_b0f90(&out_ptr, default_str);  // src: GUESS (medium)
    BSFixedString_MoveAssign(out_path, result_path);
    BSFixedString_Release(&out_ptr);
    if (ext_text) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ext_text, false);
    }
    if (base_text) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(base_text, false);
    }
}
