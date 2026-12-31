// name: bnet::Engine::NewSessionUUID  // src: GUESS (confidence: medium) (move-assign a Buf at a1+0xd9d0 from bnet::Utilities::GenerateUUID's result, release old storage via DAT_143356370, then release local temp)
// Makes a new id for the session.
#include "bnet_b_fixed_string_move.h"
#include "bnet_service.h"

extern "C" bnet::FixedString<40>* bnet_Utilities_GenerateUUID(bnet::FixedString<40>* self) throw(...);  // 14133edd0
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 141270740: Append

extern "C" void sub_1412fdcd0(bnet::NetworkService* self) {
    bnet::LocalFixedString<40> memory;
    bnet::MoveAssign(&self->sessionId, bnet_Utilities_GenerateUUID(&memory), FixedString_39_Append);
}
