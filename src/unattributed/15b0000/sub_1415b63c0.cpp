// name: LZ4HC_compress_generic  // src: GUESS (confidence: high) (the LZ4 library's name for its thorough compressor; sub_1415b82a0 sets up the state for it)
// Compresses a block in the LZ4 format. It looks at up to three overlapping matches at once and picks where one ends and the next begins.
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>

struct Lz4HcState {
    unsigned hashTable[0x8000];         // 00000  the last place, as an index, where four bytes with this hash stood
    uint16_t chainTable[0x10000];       // 20000  how far before it there are such four bytes again
    const uint8_t* end;                 // 40000
    const uint8_t* base;                // 40008  index 0
    const uint8_t* dictBase;            // 40010  index 0 for places before dictLimit
    uint8_t* inputBuffer;               // 40018
    unsigned dictLimit;                 // 40020
    unsigned lowLimit;                  // 40024
    unsigned nextToUpdate;              // 40028
    unsigned compressionLevel;          // 4002C
};
static_assert(sizeof(Lz4HcState) == 0x40030, "LZ4 HC state layout");

extern "C" void* crt_memcpy(void* target, const void* source, size_t bytes);  // 1415a97ec: memcpy

namespace {
constexpr int kMinMatch = 4;
constexpr int kLastLiterals = 5;  // a block ends with at least so many literals
constexpr int kMatchFindLimit = 12;  // and no match begins so near to the end
constexpr int kMaxDistance = 0xFFFF;
constexpr int kLengthMask = 15;  // what a token holds of a length
constexpr int kOptimalMatch = 18;  // the longest match that takes no byte more for its length

template <class T>
__forceinline T Read(const uint8_t* from) { return *(const T*)from; }

__forceinline unsigned Hash(const uint8_t* at) { return Read<unsigned>(at) * 2654435761u >> 17; }

// How many bytes are the same at both places.
__forceinline unsigned Count(const uint8_t* at, const uint8_t* match, const uint8_t* end) {
    const uint8_t* const start = at;
    for (; at < end - 7; at += 8, match += 8) {
        const uint64_t difference = Read<uint64_t>(at) ^ Read<uint64_t>(match);
        if (difference) {
            unsigned long bit;
            _BitScanForward64(&bit, difference);
            return (unsigned)(at - start) + (bit >> 3);
        }
    }
    if (at < end - 3 && Read<unsigned>(match) == Read<unsigned>(at))
        at += 4, match += 4;
    if (at < end - 1 && Read<uint16_t>(match) == Read<uint16_t>(at))
        at += 2, match += 2;
    if (at < end && *match == *at)
        ++at;
    return at - start;
}

struct Match {
    const uint8_t* start;
    const uint8_t* source;  // where the same bytes stood before
    int length;

    __forceinline const uint8_t* End() const { return start + length; }
    __forceinline void Skip(int bytes) {
        start += bytes;
        source += bytes;
        length -= bytes;
    }
};

class Finder {
public:
    __forceinline Finder(Lz4HcState* state_, const uint8_t* end_, int attempts_) : state(state_), end(end_), attempts(attempts_) {}

    // The longest match that begins at a place; its length is 0 if there is none.
    __forceinline Match FindBest(const uint8_t* at) const {
        Match best = {at, nullptr, 0};
        const unsigned lowLimit = Insert(at);
        unsigned index = state->hashTable[Hash(at)];
        for (int left = attempts; index >= lowLimit && left; --left) {
            if (index >= state->dictLimit) {
                const uint8_t* const match = state->base + index;
                if (match[(unsigned)best.length] == at[(unsigned)best.length] && Read<unsigned>(match) == Read<unsigned>(at))
                    Keep(best, at, match, Count(at + kMinMatch, match + kMinMatch, end) + kMinMatch);
            } else if (Read<unsigned>(state->dictBase + index) == Read<unsigned>(at)) {
                Keep(best, at, state->base + index, CountInDictionary(at, index));
            }
            index -= state->chainTable[(uint16_t)index];
        }
        return best;
    }

    // A match longer than a given length that holds a place; it may begin earlier, but not before a limit.
    __forceinline Match FindWider(const uint8_t* at, const uint8_t* earliest, int longest) const {
        Match best = {nullptr, nullptr, longest};
        const unsigned lowLimit = Insert(at);
        const ptrdiff_t before = (int)(at - earliest);
        unsigned index = state->hashTable[Hash(at)];
        for (int left = attempts; index >= lowLimit && left; --left) {
            if (index >= state->dictLimit) {
                const uint8_t* const match = state->base + index;
                if (earliest[best.length] == match[best.length - before] && Read<unsigned>(match) == Read<unsigned>(at)) {
                    const int length = Count(at + kMinMatch, match + kMinMatch, end) + kMinMatch;
                    const uint8_t* const first = state->base + state->dictLimit;
                    int back = 0;
                    while (at + back > earliest && match + back > first && at[back - 1] == match[back - 1]) --back;
                    Keep(best, at + back, match + back, length - back);
                }
            } else {
                const uint8_t* const match = state->dictBase + index;
                if (Read<unsigned>(match) == Read<unsigned>(at)) {
                    const int length = CountInDictionary(at, index);
                    int back = 0;
                    while (at + back > earliest && index + back > lowLimit && at[back - 1] == match[back - 1]) --back;
                    Keep(best, at + back, state->base + index + back, length - back);
                }
            }
            index -= state->chainTable[(uint16_t)index];
        }
        return best;
    }

private:
    // Enters all places before one into the tables. Returns the first index that is near enough to be matched.
    __forceinline unsigned Insert(const uint8_t* at) const {
        const unsigned target = (unsigned)(at - state->base);
        const unsigned lowLimit = state->lowLimit + 0x10000 > target ? state->lowLimit : target - kMaxDistance;
        for (unsigned index = state->nextToUpdate; index < target; ++index) {
            unsigned& last = state->hashTable[Hash(state->base + index)];
            const unsigned distance = index - last;
            state->chainTable[(uint16_t)index] = distance > kMaxDistance ? kMaxDistance : distance;
            last = index;
        }
        state->nextToUpdate = target;
        return lowLimit;
    }

    // A match that begins in the dictionary may go on in the block itself.
    __forceinline int CountInDictionary(const uint8_t* at, unsigned index) const {
        const uint8_t* dictionaryEnd = at + (state->dictLimit - index);
        if (dictionaryEnd > end)
            dictionaryEnd = end;
        int length = Count(at + kMinMatch, state->dictBase + index + kMinMatch, dictionaryEnd) + kMinMatch;
        if (at + length == dictionaryEnd && dictionaryEnd < end)
            length += Count(at + length, state->base + state->dictLimit, end);
        return length;
    }

    static __forceinline void Keep(Match& best, const uint8_t* start, const uint8_t* source, int length) {
        if (length > best.length)
            best = {start, source, length};
    }

    Lz4HcState* state;
    const uint8_t* end;
    int attempts;
};

class Writer {
public:
    __forceinline Writer(const uint8_t* source, uint8_t* target, int capacity, bool isLimited_)
        : written(source), begin(target), position(target), end(target + capacity), isLimited(isLimited_) {}

    // All bytes since the last match as they are, then a match. False if there is no room.
    __forceinline bool Write(const Match& match) {
        const int literalCount = (int)(match.start - written);
        uint8_t* const token = position++;
        if (isLimited && position + (literalCount >> 8) + (2 + 1 + kLastLiterals) + literalCount > end)
            return false;
        WriteLiteralCount(token, literalCount);
        // Copies eight bytes at a time and may go over the end.
        uint8_t* const literalsEnd = position + literalCount;
        const uint8_t* from = written;
        do {
            *(uint64_t*)position = Read<uint64_t>(from);
            position += 8;
            from += 8;
        } while (position < literalsEnd);
        position = literalsEnd;
        *(uint16_t*)position = match.start - match.source;
        position += 2;

        int length = match.length - kMinMatch;
        if (isLimited && position + (length >> 8) + (1 + kLastLiterals) > end)
            return false;
        if (length >= kLengthMask) {
            *token += kLengthMask;
            length -= kLengthMask;
            for (; length > 2 * 255 - 1; length -= 2 * 255) {
                *(uint16_t*)position = 0xFFFF;
                position += 2;
            }
            if (length > 254) {
                length -= 255;
                *position++ = 255;
            }
            *position++ = length;
        } else {
            *token += (uint8_t)length;
        }
        written = match.End();
        return true;
    }

    // The rest of the block. Returns the size of the whole, or 0 if there is no room.
    __forceinline long long Finish(const uint8_t* sourceEnd, unsigned capacity) {
        const int count = (int)(sourceEnd - written);
        if (isLimited && (position - begin) + count + 1 + (unsigned)(count + 255 - kLengthMask) / 255 > (long long)capacity)
            return 0;
        uint8_t* const token = position++;
        WriteLiteralCount(token, count);
        crt_memcpy(position, written, sourceEnd - written);
        return position + (sourceEnd - written) - begin;
    }

    const uint8_t* written;  // of the source, all before this

private:
    __forceinline void WriteLiteralCount(uint8_t* token, int count) {
        if (count < kLengthMask) {
            *token = count << 4;
            return;
        }
        *token = kLengthMask << 4;
        for (count -= kLengthMask; count > 254; count -= 255) *position++ = 255;
        *position++ = count;
    }

    uint8_t* begin;
    uint8_t* position;
    uint8_t* end;
    bool isLimited;
};

// Lets the second match begin where the first, cut to the best length, ends.
__forceinline void Trim(const Match& first, Match& second) {
    int length = first.length > kOptimalMatch ? kOptimalMatch : first.length;
    if (first.start + length > second.End() - kMinMatch)
        length = (int)(second.start - first.start) + second.length - kMinMatch;
    const int overlap = length - (int)(second.start - first.start);
    if (overlap > 0)
        second.Skip(overlap);
}

// Writes a match and those that overlap it. False if there is no room.
__forceinline bool WriteOverlapping(Writer& writer, const Finder& finder, const uint8_t* lastStart, Match first) {
    Match kept = first;  // the first one as it was before a later match pushed it aside
    for (;;) {
        Match second = {nullptr, nullptr, first.length};
        if (first.End() < lastStart)
            second = finder.FindWider(first.End() - 2, first.start + 1, first.length);
        if (second.length == first.length)
            return writer.Write(first);
        if (kept.start < first.start && second.start < first.start + kept.length)
            first = kept;
        if (second.start - first.start < 3) {
            // The first is too short to be of use.
            first = second;
            continue;
        }

        for (;;) {
            if (second.start - first.start < kOptimalMatch)
                Trim(first, second);
            Match third = {nullptr, nullptr, second.length};
            if (second.End() < lastStart)
                third = finder.FindWider(second.End() - 3, second.start, second.length);
            if (third.length == second.length) {
                if (second.start < first.End())
                    first.length = second.start - first.start;
                return writer.Write(first) && writer.Write(second);
            }
            if (third.start < first.End() + 3) {
                if (third.start < first.End()) {
                    // The third makes the second useless.
                    second = third;
                    continue;
                }
                // The second has hardly any room between the two others.
                if (second.start < first.End()) {
                    second.Skip(first.End() - second.start);
                    if (second.length < kMinMatch)
                        second = third;
                }
                if (!writer.Write(first))
                    return false;
                kept = second;
                first = third;
                break;
            }
            // The three lie apart: the first is settled.
            if (second.start < first.End()) {
                if (second.start - first.start < kLengthMask) {
                    const Match whole = first;
                    if (first.length > kOptimalMatch)
                        first.length = kOptimalMatch;
                    if (first.End() > second.End() - kMinMatch)
                        first.length = (int)(second.start - first.start) + second.length - kMinMatch;
                    Trim(whole, second);
                } else {
                    first.length = second.start - first.start;
                }
            }
            if (!writer.Write(first))
                return false;
            first = second;
            second = third;
        }
    }
}
}

extern "C" long long sub_1415b63c0(Lz4HcState* state, const uint8_t* source, uint8_t* target, int size, int capacity, int level, int isLimited) {
    const uint8_t* const end = source + size;
    const uint8_t* const lastStart = end - kMatchFindLimit;
    level = level > 16 ? 16 : level < 1 ? 9
                                        : level;
    state->end += size;

    const Finder finder(state, end - kLastLiterals, 1 << (level - 1));
    Writer writer(source, target, capacity, isLimited != 0);
    for (const uint8_t* at = source + 1; at < lastStart;) {
        const Match match = finder.FindBest(at);
        if (!match.length) {
            ++at;
            continue;
        }
        if (!WriteOverlapping(writer, finder, lastStart, match))
            return 0;
        at = writer.written;
    }
    return writer.Finish(end, capacity);
}
