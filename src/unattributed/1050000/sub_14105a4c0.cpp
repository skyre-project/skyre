// name: bhkRigidBody::RemoveAllActionConstraints  // src: LE_MAP (?RemoveAllActionConstraints@bhkRigidBody@@SAXPAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.8 above the next one)
// Wrapper: forwards a1 to sub_14105c060 with a pointer to a local byte out-param.
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
extern "C" long long sub_14105c060(NiObject* self, char* out);

extern "C" long long sub_14105a4c0(BSFadeNode* self /* src: GUESS (low) */) {
    char outFlag;  // src: GUESS (low)  // byte out-param, value discarded by this wrapper
    return sub_14105c060(self, &outFlag);
}
