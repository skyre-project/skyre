// BSMultiBoundRoom__NodeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundRoom__NodeList.h
#include "types/BSMultiBoundRoom__NodeList.h"
// sub_140fce4e0: thunk that forwards its single argument to sub_140fce6e0 and returns the result.
namespace {
}
extern "C" long long BSMultiBoundRoom_ClearNodeList(long long list);

// sub_140fce4e0  name: BSMultiBoundRoom::NodeList::~NodeList  // src: GUESS (confidence: medium) (calls BSMultiBoundRoom::ClearNodeList)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fce4e0: thunk that forwards its single argument to sub_140fce6e0 and returns the result.
long long BSMultiBoundRoom__NodeList::Destruct_140fce4e0() {
    SKD_FN(140fce4e0);
    BSMultiBoundRoom__NodeList* nodeList = this;
    try {
        return BSMultiBoundRoom_ClearNodeList((long long)nodeList);
    } catch (...) {
        throw;
    }
}
