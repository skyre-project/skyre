// name: BSPlatform::OnUserContentListResult  // src: GUESS (confidence: medium) (sub_140648e40 gives its address to the service that lists the user's content)
// The function for the answer with the list of the user's content: hands it to the object that asked.
#include "global_names.h"  // global names
struct ContentList;  // src: SHAPE (only passed on)
struct ContentLister;

extern "C" ContentLister* DAT_143220820;
extern "C" void sub_1406498c0(ContentLister* self, int error, void* context, ContentList* list);

extern "C" void sub_1406498a0(int error, void* context, ContentList* list) {
    sub_1406498c0(g_GlobalSingleton_ctor_ptr, error, context, list);
}
