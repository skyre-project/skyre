// name: BSSoundHandle::SetPosition  // src: GUESS (confidence: medium) (checks handle id is valid, forwards id and three floats to the audio manager; caller is UpdateSoundA)
// sub_140cc9a30 -- if the handle id (self[0]) is valid, forward (id, x, y, z) to
// sub_140ccc180(sub_140cca610(), ...); returns whether the id was valid.
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void sub_140ccc180(void* mgr, int id, float a, float b, float c);
extern "C" bool sub_140cc9a30(int* self /* src: GUESS (low) (only the shape is known, no class header) */, float x /* src: GUESS (medium) (position component forwarded to audio manager) */, float y /* src: GUESS (medium) (position component forwarded to audio manager) */, float z /* src: GUESS (medium) (position component forwarded to audio manager) */) {
    int id = self[0];
    if (id != -1) {
        sub_140ccc180(BSAudioManager_GetSingleton_ca610(), id, x, y, z);
        return true;
    }
    return false;
}
