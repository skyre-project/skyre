// name: std::operator<<_140a78a60  // src: GUESS (confidence: high) (writes one character to a std::ostream, with the fill characters for its width)
// Writes one character to a stream, with fill characters before or behind it if the stream has a width.
#include <ostream>

extern "C" bool std_uncaught_exception();  // 1415a6eae: std::uncaught_exception

namespace {
typedef std::ios_base::iostate State;

// std::ostream::sentry: locks the buffer, and empties the stream that has to be written first.
struct Sentry {
    std::ostream& stream;
    bool isGood;

    __forceinline explicit Sentry(std::ostream& newStream) : stream(newStream) {
        if (stream.rdbuf())
            stream.rdbuf()->_Lock();
        if (stream.good() && stream.tie() && stream.tie() != &stream)
            stream.tie()->flush();
        isGood = stream.good();
    }
    __forceinline ~Sentry() {
        if (!std_uncaught_exception())
            stream._Osfx();
        if (stream.rdbuf())
            stream.rdbuf()->_Unlock();
    }
};

__forceinline State Put(std::ostream& stream, char c) {
    return stream.rdbuf()->sputc(c) == std::char_traits<char>::eof() ? std::ios_base::badbit : std::ios_base::goodbit;
}

__forceinline State PutFill(std::ostream& stream, std::streamsize count) {
    State state = std::ios_base::goodbit;
    for (; state == std::ios_base::goodbit && count > 0; --count)
        state = Put(stream, stream.fill());
    return state;
}
}

extern "C" std::ostream* sub_140a78a60(std::ostream* stream, char c) {
    State state = std::ios_base::goodbit;
    const Sentry sentry(*stream);
    if (sentry.isGood) {
        const std::streamsize padding = stream->width() > 1 ? stream->width() - 1 : 0;
        const bool isLeft = (stream->flags() & std::ios_base::adjustfield) == std::ios_base::left;
        if (!isLeft)
            state = PutFill(*stream, padding);
        if (state == std::ios_base::goodbit)
            state = Put(*stream, c);
        if (state == std::ios_base::goodbit && isLeft)
            state = PutFill(*stream, padding);
    }
    stream->width(0);
    stream->setstate(state);
    return stream;
}
