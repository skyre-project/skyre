// name: ReportContentAction  // src: GUESS (confidence: medium) (hands a command, the name of a content and one argument to the game's handler of the Creations menu; its sibling sub_1415c17a0 does it with a list of names)
// sub_1415c1500: tells the game what the player did with a mod or creation: the command gets the name of the content and one more
// argument.
#include "msvc_std.h"
#include "global_names.h"  // global names

namespace {

// A mod or creation; only its name is used here. src: SHAPE (unk<offset>)
struct Struct_1415c1500_content {
    unsigned char _pad_0[0x80];
    const char* name;  // 80  // src: GUESS (confidence: medium) (see sub_1415c17a0)
};
static_assert(sizeof(Struct_1415c1500_content) == 0x88, "Struct_1415c1500_content layout");

struct ArgumentVector : msvc::Vector<const void*> {
    __forceinline ArgumentVector() {
        first = nullptr;
        last = nullptr;
        endOfBlock = nullptr;
    }
    __forceinline ~ArgumentVector() {
        if (first) FreeBlock();
    }
};

}  // namespace

extern "C" void* std_vector_void_Reallocate_insert_16fe0(ArgumentVector* arguments, const void** where, const void* const* argument);  // 140116fe0: std::vector::_Emplace_reallocate
extern "C" void (*DAT_14369ae98)(unsigned int command, ArgumentVector* arguments);  // the game's handler

extern "C" void sub_1415c1500(unsigned int command /* src: GUESS (medium) */, const Struct_1415c1500_content* content /* src: GUESS (medium) */,
                              const void* argument /* src: GUESS (medium) */) {
    ArgumentVector arguments;  // src: GUESS (high)
    const void* name = content->name ? content->name : "";  // src: GUESS (high)
    std_vector_void_Reallocate_insert_16fe0(&arguments, nullptr, &name);
    if (arguments.last != arguments.endOfBlock)
        *arguments.last++ = argument;
    else
        std_vector_void_Reallocate_insert_16fe0(&arguments, arguments.last, &argument);
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
        g_MemoryManager_Shutdown_bb9b0_ptr_7(command, &arguments);
}
