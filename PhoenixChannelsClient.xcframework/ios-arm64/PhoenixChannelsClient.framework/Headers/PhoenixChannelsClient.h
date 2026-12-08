#import <Foundation/NSArray.h>
#import <Foundation/NSDictionary.h>
#import <Foundation/NSError.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSValue.h>

@class PCCChannelErrorReason, PCCEvent, PCCKotlinArray<T>, PCCKotlinEnum<E>, PCCKotlinEnumCompanion, PCCPhoenix, PCCPushErrorReason, PCCSocketErrorReason, PCCTopic;

@protocol PCCBackoffStrategy, PCCChannel, PCCChannelConfigurationBuilder, PCCChannelError, PCCKotlinComparable, PCCKotlinIterator, PCCPhoenixLogger, PCCPushConfigurationBuilder, PCCPushError, PCCSocket, PCCSocketConfigurationBuilder, PCCSocketError;

NS_ASSUME_NONNULL_BEGIN
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunknown-warning-option"
#pragma clang diagnostic ignored "-Wincompatible-property-type"
#pragma clang diagnostic ignored "-Wnullability"

#pragma push_macro("_Nullable_result")
#if !__has_feature(nullability_nullable_result)
#undef _Nullable_result
#define _Nullable_result _Nullable
#endif

__attribute__((swift_name("KotlinBase")))
@interface PCCBase : NSObject
- (instancetype)init __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (void)initialize __attribute__((objc_requires_super));
@end

@interface PCCBase (PCCBaseCopying) <NSCopying>
@end

__attribute__((swift_name("KotlinMutableSet")))
@interface PCCMutableSet<ObjectType> : NSMutableSet<ObjectType>
@end

__attribute__((swift_name("KotlinMutableDictionary")))
@interface PCCMutableDictionary<KeyType, ObjectType> : NSMutableDictionary<KeyType, ObjectType>
@end

@interface NSError (NSErrorPCCKotlinException)
@property (readonly) id _Nullable kotlinException;
@end

__attribute__((swift_name("KotlinNumber")))
@interface PCCNumber : NSNumber
- (instancetype)initWithChar:(char)value __attribute__((unavailable));
- (instancetype)initWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
- (instancetype)initWithShort:(short)value __attribute__((unavailable));
- (instancetype)initWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
- (instancetype)initWithInt:(int)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
- (instancetype)initWithLong:(long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
- (instancetype)initWithLongLong:(long long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
- (instancetype)initWithFloat:(float)value __attribute__((unavailable));
- (instancetype)initWithDouble:(double)value __attribute__((unavailable));
- (instancetype)initWithBool:(BOOL)value __attribute__((unavailable));
- (instancetype)initWithInteger:(NSInteger)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
+ (instancetype)numberWithChar:(char)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
+ (instancetype)numberWithShort:(short)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
+ (instancetype)numberWithInt:(int)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
+ (instancetype)numberWithLong:(long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
+ (instancetype)numberWithLongLong:(long long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
+ (instancetype)numberWithFloat:(float)value __attribute__((unavailable));
+ (instancetype)numberWithDouble:(double)value __attribute__((unavailable));
+ (instancetype)numberWithBool:(BOOL)value __attribute__((unavailable));
+ (instancetype)numberWithInteger:(NSInteger)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinByte")))
@interface PCCByte : PCCNumber
- (instancetype)initWithChar:(char)value;
+ (instancetype)numberWithChar:(char)value;
@end

__attribute__((swift_name("KotlinUByte")))
@interface PCCUByte : PCCNumber
- (instancetype)initWithUnsignedChar:(unsigned char)value;
+ (instancetype)numberWithUnsignedChar:(unsigned char)value;
@end

__attribute__((swift_name("KotlinShort")))
@interface PCCShort : PCCNumber
- (instancetype)initWithShort:(short)value;
+ (instancetype)numberWithShort:(short)value;
@end

__attribute__((swift_name("KotlinUShort")))
@interface PCCUShort : PCCNumber
- (instancetype)initWithUnsignedShort:(unsigned short)value;
+ (instancetype)numberWithUnsignedShort:(unsigned short)value;
@end

__attribute__((swift_name("KotlinInt")))
@interface PCCInt : PCCNumber
- (instancetype)initWithInt:(int)value;
+ (instancetype)numberWithInt:(int)value;
@end

__attribute__((swift_name("KotlinUInt")))
@interface PCCUInt : PCCNumber
- (instancetype)initWithUnsignedInt:(unsigned int)value;
+ (instancetype)numberWithUnsignedInt:(unsigned int)value;
@end

__attribute__((swift_name("KotlinLong")))
@interface PCCLong : PCCNumber
- (instancetype)initWithLongLong:(long long)value;
+ (instancetype)numberWithLongLong:(long long)value;
@end

__attribute__((swift_name("KotlinULong")))
@interface PCCULong : PCCNumber
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value;
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value;
@end

__attribute__((swift_name("KotlinFloat")))
@interface PCCFloat : PCCNumber
- (instancetype)initWithFloat:(float)value;
+ (instancetype)numberWithFloat:(float)value;
@end

__attribute__((swift_name("KotlinDouble")))
@interface PCCDouble : PCCNumber
- (instancetype)initWithDouble:(double)value;
+ (instancetype)numberWithDouble:(double)value;
@end

__attribute__((swift_name("KotlinBoolean")))
@interface PCCBoolean : PCCNumber
- (instancetype)initWithBool:(BOOL)value;
+ (instancetype)numberWithBool:(BOOL)value;
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Phoenix")))
@interface PCCPhoenix : PCCBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)phoenix __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) PCCPhoenix *shared __attribute__((swift_name("shared")));

/**
 * Creates a new Phoenix Socket instance with the specified endpoint.
 *
 * @param endpoint The WebSocket endpoint to connect to. Put secrets only in `params`, which the other overload sets.
 * The socket logs the endpoint as it is, and does not cut its query out of errors.
 * @return A new Socket instance.
 */
- (id<PCCSocket>)SocketEndpoint:(NSString *)endpoint __attribute__((swift_name("Socket(endpoint:)")));

/**
 * Creates a new Phoenix Socket instance with the specified endpoint and configuration.
 *
 * @param endpoint The WebSocket endpoint to connect to. Put secrets only in [SocketConfigurationBuilder.params].
 * The socket logs the endpoint as it is, and does not cut its query out of errors.
 * @param configuration A builder to configure the socket settings. It runs on the caller's thread before this function returns.
 * @return A new Socket instance with the specified configuration.
 */
- (id<PCCSocket>)SocketEndpoint:(NSString *)endpoint configuration:(void (^)(id<PCCSocketConfigurationBuilder>))configuration __attribute__((swift_name("Socket(endpoint:configuration:)")));
@end


/**
 * Receives the library's log lines.
 *
 * Each socket calls [log] on the thread of its callbacks, one line at a time, in one order with the callbacks.
 * It never calls [log] while it holds its internal lock. So [log] may call the library, and it may block briefly,
 * but the later lines and callbacks of the socket wait for it.
 *
 * [log] must not throw. The library drops a line whose [log] throws.
 *
 * A line reaches [log] a little after the library logged it. The last lines before a process crash can be lost.
 */
__attribute__((swift_name("PhoenixLogger")))
@protocol PCCPhoenixLogger
@required
- (void)logMessage:(NSString *)message __attribute__((swift_name("log(message:)")));
@end


/** Picks the delay before the next reconnect or rejoin attempt. */
__attribute__((swift_name("BackoffStrategy")))
@protocol PCCBackoffStrategy
@required

/**
 * Returns the delay in milliseconds before the next attempt. [attempt] counts from 0.
 *
 * The library calls it outside its lock. The rejoin strategy is shared by every channel of a socket, so calls overlap.
 * Make it depend only on [attempt]. Then it is thread-safe. The default strategy does this.
 * It must return quickly and must not block.
 * A throw counts as a delay of one second.
 */
- (int64_t)calculateDelayAttempt:(int32_t)attempt __attribute__((swift_name("calculateDelay(attempt:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ExponentialBackoffStrategy")))
@interface PCCExponentialBackoffStrategy : PCCBase <PCCBackoffStrategy>
- (instancetype)initWithMaxDelayMs:(int64_t)maxDelayMs __attribute__((swift_name("init(maxDelayMs:)"))) __attribute__((objc_designated_initializer));
- (int64_t)calculateDelayAttempt:(int32_t)attempt __attribute__((swift_name("calculateDelay(attempt:)")));
@end


/**
 * The `Channel` interface represents a Phoenix Channel, a communication channel within the Phoenix Framework,
 * typically used for real-time, bidirectional communication over WebSockets.
 *
 * Phoenix Channels allow clients to join "topics" and exchange messages with the server and other clients
 * subscribed to the same topic. They are a core feature of Phoenix for building dynamic, collaborative,
 * and reactive applications.
 *
 * A Channel represents a logical connection to a specific topic on the server. Clients can join a channel,
 * listen for messages (events) on that channel, and push messages to the server, which can then be broadcast
 * to other clients or processed by server-side code.
 *
 * The callbacks of a channel run one at a time together with the callbacks of its socket.
 * They follow the rules of [com.glia.phoenix.channels.client.socket.Socket]: a callback may call any library function,
 * must return, and must never wait for another callback of the same socket.
 */
__attribute__((swift_name("Channel")))
@protocol PCCChannel
@required

/**
 * Registers a callback to be invoked when the channel closes.
 *
 * Fires for any of these causes:
 * - [leave], when the server replies, when the leave times out, or at once when the server holds nothing to leave.
 * - The socket loses its connection while the channel leaves, also by `Socket.disconnect()` or `Socket.reConnect()`.
 * - A server `phx_close`.
 * - A join rejection by the server when [ChannelConfigurationBuilder.rejoinOnJoinError] is `false`.
 * - [join] with a payload that is not a JSON object, see [ChannelConfigurationBuilder.payload].
 * - `Socket.channel()` with the same topic, which replaces this channel.
 * - `Socket.dispose()`.
 *
 * The close is final. A closed channel cannot join again, so the callback fires at most once
 * and is never followed by [addOnJoined]/onJoined. If the channel is
 * already closed at registration time, the callback is queued to run once with the cached close
 * payload.
 *
 * Transient socket disruptions with automatic recovery (e.g. a server close
 * or a dropped connection) do NOT close the channel and do NOT invoke this callback; they
 * surface via [addOnError]/onError only while the socket reconnects and the channel rejoins.
 * `Socket.disconnect()` does not close the channel either. It waits and rejoins on the next connect.
 *
 * @param callback The callback to invoke when the channel closes.
 * @return A unique reference for [removeOnClose].
 */
- (NSString *)addOnCloseCallback:(void (^)(NSString * _Nullable))callback __attribute__((swift_name("addOnClose(callback:)")));

/**
 * Registers a callback to be invoked on any channel error:
 * join timeout, socket error, phx_error, duplicate join call, join rejection, leave timeout, a join payload that is not a JSON object.
 *
 * A channel that keeps retrying its join reports the first join timeout only. The next one is reported
 * after the channel has joined again.
 *
 * After a leave timeout, after `INVALID_PAYLOAD`, and after a join rejection when [ChannelConfigurationBuilder.rejoinOnJoinError]
 * is `false`, the channel also closes, so the callbacks registered via [addOnClose] fire as well.
 * This callback gives the error reason, and [addOnClose] signals the end.
 *
 * Does NOT replay past errors. Use [isErrored] to check current state instead.
 *
 * @param callback The callback to invoke on errors.
 * @return A unique reference for [removeOnError].
 */
- (NSString *)addOnErrorCallback:(void (^)(id<PCCChannelError>))callback __attribute__((swift_name("addOnError(callback:)")));

/**
 * Registers a callback to be invoked every time the channel joins,
 * including automatic rejoins after socket reconnect or join timeout recovery.
 *
 * If the channel is joined at registration time, the callback is queued to run once for that join.
 *
 * @param callback The callback to invoke each time the channel joins.
 * @return A unique reference for [removeOnJoined].
 */
- (NSString *)addOnJoinedCallback:(void (^)(void))callback __attribute__((swift_name("addOnJoined(callback:)")));

/**
 * Joins the channel, subscribing the client to the topic on the server.
 * It waits for the reply as long as [ChannelConfigurationBuilder.timeoutMs], which defaults to [SocketConfigurationBuilder.responseTimeoutMs].
 *
 * Only the first call joins the channel. Every later call reports `DUPLICATE_JOIN_CALL` through [addOnError].
 * So does a first call on a channel that already closed, for example after [leave] or `Socket.dispose()`,
 * or because a new channel on the same topic replaced it.
 */
- (void)join __attribute__((swift_name("join()")));

/**
 * Joins the channel, subscribing the client to the topic on the server.
 *
 * @param timeoutMs The time in milliseconds to wait for the reply to each join attempt, also to every rejoin.
 *
 * Only the first call joins the channel. Every later call reports `DUPLICATE_JOIN_CALL` through [addOnError].
 * So does a first call on a channel that already closed, for example after [leave] or `Socket.dispose()`,
 * or because a new channel on the same topic replaced it.
 */
- (void)joinTimeoutMs:(int64_t)timeoutMs __attribute__((swift_name("join(timeoutMs:)")));

/**
 * Leaves the channel, unsubscribing the client from the topic on the server.
 * It waits for the reply as long as [ChannelConfigurationBuilder.timeoutMs], which defaults to [SocketConfigurationBuilder.responseTimeoutMs].
 *
 * Triggers registered [addOnClose] callbacks.
 */
- (void)leave __attribute__((swift_name("leave()")));

/**
 * Leaves the channel, unsubscribing the client from the topic on the server.
 * If `join()` was never called, if the channel waits to rejoin after an error ([isErrored]), or if its socket is not connected,
 * the channel closes at once, because the server holds no channel for it.
 * After this call the channel reports only its close to [addOnClose], a `LEAVE_TIMEOUT` error, push results,
 * and `DUPLICATE_JOIN_CALL` for a later [join]. It drops server events. Callbacks queued before this call still run.
 *
 * @param timeoutMs The time in milliseconds to wait for the leave to complete.
 */
- (void)leaveTimeoutMs:(int64_t)timeoutMs __attribute__((swift_name("leave(timeoutMs:)")));

/**
 * Unregisters callback for the specified event on this channel.
 *
 * @param event The event to stop listening for.
 */
- (void)offEvent:(PCCEvent *)event __attribute__((swift_name("off(event:)")));

/**
 * Unregisters callback for the specified event and ref on this channel.
 *
 * @param event The event to stop listening for.
 * @param ref The callback ref.
 */
- (void)offEvent:(PCCEvent *)event ref:(NSString *)ref __attribute__((swift_name("off(event:ref:)")));

/**
 * Registers a callback to be invoked when a message with the specified event is received on this channel.
 *
 * @param event The event to listen for.
 * @param onEvent The callback to invoke when a message with the specified event is received.
 *
 * @return A unique identifier for the registered callback.
 */
- (NSString *)onEvent:(PCCEvent *)event onEvent:(void (^)(NSString *))onEvent __attribute__((swift_name("on(event:onEvent:)")));

/**
 * Pushes a message to the server on this channel.
 * It waits for the reply as long as [ChannelConfigurationBuilder.timeoutMs], which defaults to [SocketConfigurationBuilder.responseTimeoutMs].
 *
 * @param event The event to push.
 * @param payloadJson The payload to send with the event, as the text of a JSON object nested at most 64 levels deep.
 * Any other text fails the push with `INVALID_PAYLOAD`, and nothing is sent.
 */
- (void)pushEvent:(PCCEvent *)event payloadJson:(NSString *)payloadJson __attribute__((swift_name("push(event:payloadJson:)")));

/**
 * Pushes a message to the server on this channel.
 * A push waits in a queue while the channel joins or the socket reconnects, and is sent once the channel is joined.
 *
 * @param event The event to push.
 * @param payloadJson The payload to send with the event, as the text of a JSON object nested at most 64 levels deep.
 * Any other text fails the push with `INVALID_PAYLOAD`, and nothing is sent.
 * @param builder The configuration builder for the push. It runs on the caller's thread before the library takes its lock.
 */
- (void)pushEvent:(PCCEvent *)event payloadJson:(NSString *)payloadJson builder:(void (^)(id<PCCPushConfigurationBuilder>))builder __attribute__((swift_name("push(event:payloadJson:builder:)")));

/**
 * Unregisters a callback previously registered with [addOnClose].
 *
 * @param ref The reference returned by [addOnClose].
 */
- (void)removeOnCloseRef:(NSString *)ref __attribute__((swift_name("removeOnClose(ref:)")));

/**
 * Unregisters a callback previously registered with [addOnError].
 *
 * @param ref The reference returned by [addOnError].
 */
- (void)removeOnErrorRef:(NSString *)ref __attribute__((swift_name("removeOnError(ref:)")));

/**
 * Unregisters a callback previously registered with [addOnJoined].
 *
 * @param ref The reference returned by [addOnJoined].
 */
- (void)removeOnJoinedRef:(NSString *)ref __attribute__((swift_name("removeOnJoined(ref:)")));

/**
 * Indicates whether the channel is currently closed or left.
 */
@property (readonly) BOOL isClosed __attribute__((swift_name("isClosed")));

/**
 * Indicates whether the channel waits to rejoin, after a channel error, a lost socket, a join timeout or a rejected join.
 */
@property (readonly) BOOL isErrored __attribute__((swift_name("isErrored")));

/**
 * Indicates whether the channel is currently joined and active.
 */
@property (readonly) BOOL isJoined __attribute__((swift_name("isJoined")));

/**
 * Indicates whether the channel is currently in the process of joining.
 */
@property (readonly) BOOL isJoining __attribute__((swift_name("isJoining")));

/**
 * Indicates whether the channel is currently in the process of leaving.
 */
@property (readonly) BOOL isLeaving __attribute__((swift_name("isLeaving")));

/**
 * The join payload set with [ChannelConfigurationBuilder.payload], as JSON text, or null if none was set.
 */
@property (readonly) NSString * _Nullable payload __attribute__((swift_name("payload")));

/**
 * The topic associated with this channel.
 */
@property (readonly) PCCTopic *topic __attribute__((swift_name("topic")));
@end


/**
 * Builder for the Phoenix channel configuration.
 */
__attribute__((swift_name("ChannelConfigurationBuilder")))
@protocol PCCChannelConfigurationBuilder
@required

/**
 * Sets the payload for joining the channel, as the text of a JSON object nested at most 64 levels deep.
 * With any other text, `join()` reports `INVALID_PAYLOAD` through `onError` and closes the channel.
 */
- (void)payloadPayload:(NSString *)payload __attribute__((swift_name("payload(payload:)")));

/**
 * Sets whether the channel retries a join that the server rejects, a `phx_reply` with any status other than `"ok"`.
 *
 * Defaults to `true`, like phoenix.js. The channel then waits and joins again with the rejoin backoff, without a limit.
 * A later successful join reply joins the channel and sends its buffered pushes. Call `leave()` to stop the retries.
 *
 * Set it to `false` for a rejection that a retry cannot fix, such as "unauthorized".
 * The channel then closes, and both `onError` and `onClose` fire.
 */
- (void)rejoinOnJoinErrorEnabled:(BOOL)enabled __attribute__((swift_name("rejoinOnJoinError(enabled:)")));

/**
 * Sets the response timeout in milliseconds for join - `phx_join` and leave - `phx_leave` events,
 * and the default timeout of pushes.
 * If not set, the socket's [com.glia.phoenix.channels.client.socket.configuration.SocketConfigurationBuilder.responseTimeoutMs] is used.
 */
- (void)timeoutMsTimeoutMs:(int64_t)timeoutMs __attribute__((swift_name("timeoutMs(timeoutMs:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Event")))
@interface PCCEvent : PCCBase
- (instancetype)initWithValue:(NSString *)value __attribute__((swift_name("init(value:)"))) __attribute__((objc_designated_initializer));
- (PCCEvent *)doCopyValue:(NSString *)value __attribute__((swift_name("doCopy(value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Topic")))
@interface PCCTopic : PCCBase
- (instancetype)initWithValue:(NSString *)value __attribute__((swift_name("init(value:)"))) __attribute__((objc_designated_initializer));
- (PCCTopic *)doCopyValue:(NSString *)value __attribute__((swift_name("doCopy(value:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((swift_name("ChannelError")))
@protocol PCCChannelError
@required
@property (readonly) NSString * _Nullable payload __attribute__((swift_name("payload")));
@property (readonly) PCCChannelErrorReason *reason __attribute__((swift_name("reason")));
@end

__attribute__((swift_name("KotlinComparable")))
@protocol PCCKotlinComparable
@required
- (int32_t)compareToOther:(id _Nullable)other __attribute__((swift_name("compareTo(other:)")));
@end

__attribute__((swift_name("KotlinEnum")))
@interface PCCKotlinEnum<E> : PCCBase <PCCKotlinComparable>
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) PCCKotlinEnumCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(E)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t ordinal __attribute__((swift_name("ordinal")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ChannelErrorReason")))
@interface PCCChannelErrorReason : PCCKotlinEnum<PCCChannelErrorReason *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) PCCChannelErrorReason *joinTimeout __attribute__((swift_name("joinTimeout")));
@property (class, readonly) PCCChannelErrorReason *leaveTimeout __attribute__((swift_name("leaveTimeout")));
@property (class, readonly) PCCChannelErrorReason *socketError __attribute__((swift_name("socketError")));
@property (class, readonly) PCCChannelErrorReason *error __attribute__((swift_name("error")));
@property (class, readonly) PCCChannelErrorReason *joinRejected __attribute__((swift_name("joinRejected")));
@property (class, readonly) PCCChannelErrorReason *duplicateJoinCall __attribute__((swift_name("duplicateJoinCall")));
@property (class, readonly) PCCChannelErrorReason *invalidPayload __attribute__((swift_name("invalidPayload")));
+ (PCCKotlinArray<PCCChannelErrorReason *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<PCCChannelErrorReason *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((swift_name("PushError")))
@protocol PCCPushError
@required

/** The reply of the server for [Reason.REPLY_ERROR], null for the other reasons. */
@property (readonly) NSString * _Nullable payload __attribute__((swift_name("payload")));
@property (readonly) PCCPushErrorReason *reason __attribute__((swift_name("reason")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PushErrorReason")))
@interface PCCPushErrorReason : PCCKotlinEnum<PCCPushErrorReason *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) PCCPushErrorReason *pushTimeout __attribute__((swift_name("pushTimeout")));
@property (class, readonly) PCCPushErrorReason *channelClosed __attribute__((swift_name("channelClosed")));
@property (class, readonly) PCCPushErrorReason *channelIsNotJoined __attribute__((swift_name("channelIsNotJoined")));
@property (class, readonly) PCCPushErrorReason *socketError __attribute__((swift_name("socketError")));
@property (class, readonly) PCCPushErrorReason *replyError __attribute__((swift_name("replyError")));
@property (class, readonly) PCCPushErrorReason *invalidPayload __attribute__((swift_name("invalidPayload")));
+ (PCCKotlinArray<PCCPushErrorReason *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<PCCPushErrorReason *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((swift_name("SocketError")))
@protocol PCCSocketError
@required

/**
 * The message of the exception that caused the error, or its stack trace if it has none. Null when no exception caused it,
 * and for [Reason.PARAMS_UNAVAILABLE], also when the params threw.
 * Engines such as Darwin may put the socket URL into it, so each params value of 4 or more characters is cut out, as it is and
 * URL-encoded. A shorter value stays, and so does a value that the engine encodes another way or cuts in the middle.
 */
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
@property (readonly) PCCSocketErrorReason *reason __attribute__((swift_name("reason")));
@end


/**
 * Why a connect attempt or a connection failed. The socket retries after each, with the backoff of its reconnect strategy.
 * The first attempt after `connect()` or `reConnect()` reports [FAILED_TO_CONNECT].
 * Every later attempt reports [FAILED_TO_RECONNECT], also the first one after a lost connection.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SocketErrorReason")))
@interface PCCSocketErrorReason : PCCKotlinEnum<PCCSocketErrorReason *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * Why a connect attempt or a connection failed. The socket retries after each, with the backoff of its reconnect strategy.
 * The first attempt after `connect()` or `reConnect()` reports [FAILED_TO_CONNECT].
 * Every later attempt reports [FAILED_TO_RECONNECT], also the first one after a lost connection.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) PCCSocketErrorReason *failedToConnect __attribute__((swift_name("failedToConnect")));
@property (class, readonly) PCCSocketErrorReason *failedToReconnect __attribute__((swift_name("failedToReconnect")));
@property (class, readonly) PCCSocketErrorReason *connectionDisrupted __attribute__((swift_name("connectionDisrupted")));
@property (class, readonly) PCCSocketErrorReason *heartbeatTimeout __attribute__((swift_name("heartbeatTimeout")));
@property (class, readonly) PCCSocketErrorReason *paramsUnavailable __attribute__((swift_name("paramsUnavailable")));
+ (PCCKotlinArray<PCCSocketErrorReason *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<PCCSocketErrorReason *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((swift_name("PushConfigurationBuilder")))
@protocol PCCPushConfigurationBuilder
@required

/**
 * Sets the callback to be called when the push fails: the server replies with status "error",
 * it was made before `join()`, its payload is not a JSON object, it times out, the channel closes,
 * or the socket loses the connection that carried it.
 * Every push gets exactly one result, this callback or [onSuccess].
 */
- (void)onErrorCallback:(void (^)(id<PCCPushError>))callback __attribute__((swift_name("onError(callback:)")));

/**
 * Sets the callback to be called when the server replies with any status except "error".
 */
- (void)onSuccessCallback:(void (^)(void))callback __attribute__((swift_name("onSuccess(callback:)")));

/**
 * Sets the timeout for the push.
 * If not set, the channel's [com.glia.phoenix.channels.client.channel.ChannelConfigurationBuilder.timeoutMs] is used.
 */
- (void)timeoutMsTimeout:(int64_t)timeout __attribute__((swift_name("timeoutMs(timeout:)")));
@end


/**
 * Socket interface for a Phoenix client.
 *
 * This interface represents a connection to a Phoenix real-time server. It provides methods for:
 * - Establishing and closing the connection.
 * - Subscribing to connection lifecycle events (open, close, error).
 * - Creating channels, which join topics on the server and exchange their messages.
 *
 * The callbacks of a socket and of its channels run on a library dispatcher, one at a time, in the order of their events.
 * A callback never runs on the stack of the call that caused it, and never while the library holds its lock.
 * It may still run on another thread before that call returns. For example, [onClose] can run before [disconnect] returns.
 *
 * A callback may call any library function. It must return, and it must never wait for another callback of the same socket,
 * such as a push result or [Channel.addOnJoined]. That one runs only after this one returns.
 * A callback that never returns stops every later callback of the socket. The library never waits for a callback.
 *
 * The library and Ktor run on `Dispatchers.IO`. An app that blocks all threads of `Dispatchers.IO` stalls every socket.
 *
 * @see Channel
 * @see Topic
 * @see Params
 */
__attribute__((swift_name("Socket")))
@protocol PCCSocket
@required

/**
 * Creates a new channel for the specified topic. Like the overload with a builder,
 * it first closes any existing channel on the same topic.
 *
 * @param topic The topic for the channel.
 */
- (id<PCCChannel>)channelTopic:(PCCTopic *)topic __attribute__((swift_name("channel(topic:)")));

/**
 * Creates a new channel for the specified topic.
 *
 * The call is not idempotent. It first closes any existing channel on the same topic, and returns a new one.
 * The old channel sends `phx_leave` if it was joining or joined and the socket is connected.
 * Then it calls its [Channel.addOnClose] callbacks.
 *
 * @param topic The topic for the channel.
 * @param builder The builder for the channel. It runs on the caller's thread before the library takes its lock.
 */
- (id<PCCChannel>)channelTopic:(PCCTopic *)topic builder:(void (^)(id<PCCChannelConfigurationBuilder>))builder __attribute__((swift_name("channel(topic:builder:)")));

/**
 * Connects to the Phoenix server. It does nothing unless the socket is disconnected.
 * After a failure the socket retries on its own, with the backoff of [SocketConfigurationBuilder.reconnectStrategy].
 * To try at once instead, for example when the network returns, call [reConnect].
 *
 * The channels that the socket kept after [disconnect] rejoin when the connection opens.
 * After [dispose] it does nothing.
 */
- (void)connect __attribute__((swift_name("connect()")));

/**
 * Closes the connection and stops connecting. The socket reports [onClose] once and stays disconnected
 * until [connect] or [reConnect]. On a disconnected socket it does nothing.
 *
 * Like phoenix.js, the channels stay on the socket and rejoin when the next connection opens.
 * A joined or joining channel reports one `SOCKET_ERROR`, and its pushes that wait for a reply fail with `SOCKET_ERROR`.
 * Pushes not sent yet wait for the rejoin or their timeout. A channel that is still leaving closes.
 *
 * A disconnected socket keeps its channels and its HTTP client. Call [dispose] when the app drops the socket.
 */
- (void)disconnect __attribute__((swift_name("disconnect()")));

/**
 * Ends the socket for good. It closes every channel, stops connecting without [onClose], and closes the HTTP client.
 * The client closes only after the jobs that use it end: a running handshake, a WebSocket close, and a call of
 * [SocketConfigurationBuilder.params] or [SocketConfigurationBuilder.reconnectStrategy] that is still running.
 *
 * It silences the socket. After it returns, no [onOpen], [onClose] or [onError] callback starts, also not one
 * that was already queued. Called from another thread, at most one socket callback that the callback dispatcher
 * already picked up can still run after it returns. Called from inside a callback, none can.
 *
 * The channels still report. They call their [Channel.addOnClose] callbacks,
 * and their pending pushes fail with `CHANNEL_CLOSED`.
 *
 * After it, the socket ignores [connect], [reConnect], [disconnect], [dispose], [onOpen], [onClose] and [onError],
 * and [channel] returns closed channels.
 *
 * An app must call it when it drops a socket. Otherwise the socket keeps its channels and its HTTP client.
 */
- (void)dispose __attribute__((swift_name("dispose()")));

/**
 * Sets the connection close callback.
 *
 * It fires once each time the client stops the socket with [disconnect]. The socket then stays closed
 * until the client calls [connect] or [reConnect]. Its channels wait. [dispose] fires no [onClose].
 *
 * Like phoenix.js, the socket reconnects after any close it did not start, whatever the
 * WebSocket close code. Server closes, dropped connections and heartbeat timeouts do NOT
 * invoke this callback. They surface via [onError] while the socket reconnects in the background.
 */
- (void)onCloseCallback:(void (^)(void))callback __attribute__((swift_name("onClose(callback:)")));

/**
 * Sets the connection error callback.
 */
- (void)onErrorCallback_:(void (^)(id<PCCSocketError>))callback __attribute__((swift_name("onError(callback_:)")));

/**
 * Sets the connection open callback.
 */
- (void)onOpenCallback:(void (^)(void))callback __attribute__((swift_name("onOpen(callback:)")));

/**
 * Always starts a new connection attempt at once, with a fresh backoff.
 * It abandons a running attempt, or drops the open connection. Call it on a real trigger,
 * such as the network coming back, not in a loop.
 *
 * The channels keep their state and report no error. They rejoin once the new connection opens.
 * There are two exceptions. If the new connection fails, the socket and the channels report the error
 * as for any lost connection. A channel that is still leaving closes and calls its [Channel.addOnClose] callbacks.
 * Pushes that wait for a reply fail with `SOCKET_ERROR`, because the new connection cannot carry their reply.
 *
 * After [dispose] it does nothing.
 */
- (void)reConnect __attribute__((swift_name("reConnect()")));

/**
 * Indicates whether the socket is currently connected to the server.
 */
@property (readonly) BOOL isConnected __attribute__((swift_name("isConnected")));
@end


/**
 * Configuration builder for the Phoenix client.
 */
__attribute__((swift_name("SocketConfigurationBuilder")))
@protocol PCCSocketConfigurationBuilder
@required

/**
 * Sets the heartbeat interval for the client.
 * If not set, 30 000 is used.
 * When a heartbeat has no reply by the next heartbeat, the socket drops the connection and reconnects.
 */
- (void)heartBeatIntervalMsHeartBeatIntervalMs:(int64_t)heartBeatIntervalMs __attribute__((swift_name("heartBeatIntervalMs(heartBeatIntervalMs:)")));

/**
 * Sets the logger for the client.
 */
- (void)loggerLogger:(id<PCCPhoenixLogger>)logger __attribute__((swift_name("logger(logger:)")));

/**
 * Sets the params for the client.
 * If not set an empty map will be used.
 *
 * The socket calls [params] once per connect attempt, on a `Dispatchers.IO` thread, outside the library's lock.
 * When it returns null or throws, the attempt fails with [com.glia.phoenix.channels.client.error.SocketError.Reason.PARAMS_UNAVAILABLE]
 * without a network call, and the socket tries again after its backoff.
 *
 * It may block, for example to fetch an auth ticket, but it must return in bounded time. So give its network call a timeout.
 * Calls can overlap. After [com.glia.phoenix.channels.client.socket.Socket.reConnect], or `disconnect()` then `connect()`,
 * a new attempt does not wait for a call that still runs. A call that never returns blocks every later attempt until then.
 * It must not call `reConnect()`.
 * `reConnect()` starts a new attempt that calls [params] again at once, so the socket would loop and never connect.
 * [com.glia.phoenix.channels.client.socket.Socket.dispose] closes the HTTP client only after a running call returns.
 */
- (void)paramsParams:(NSDictionary<NSString *, NSString *> * _Nullable (^)(void))params __attribute__((swift_name("params(params:)")));

/**
 * Sets the reconnect strategy for the client.
 * if not set an [ExponentialBackoffStrategy] will be used.
 */
- (void)reconnectStrategyBackoffStrategy:(id<PCCBackoffStrategy>)backoffStrategy __attribute__((swift_name("reconnectStrategy(backoffStrategy:)")));

/**
 * Sets the rejoin strategy for the [Channel].
 * if not set an [ExponentialBackoffStrategy] will be used.
 */
- (void)rejoinStrategyBackoffStrategy:(id<PCCBackoffStrategy>)backoffStrategy __attribute__((swift_name("rejoinStrategy(backoffStrategy:)")));

/**
 * Sets the default timeout in milliseconds for joins, leaves and pushes.
 * A channel can set its own with [com.glia.phoenix.channels.client.channel.ChannelConfigurationBuilder.timeoutMs].
 * If not set, 10 000 is used.
 */
- (void)responseTimeoutMsResponseTimeoutMs:(int64_t)responseTimeoutMs __attribute__((swift_name("responseTimeoutMs(responseTimeoutMs:)")));

/**
 * Sets the protocol version that the socket sends as the `vsn` query parameter.
 * If not set, `"2.0.0"` is used.
 */
- (void)vsnVsn:(NSString *)vsn __attribute__((swift_name("vsn(vsn:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinEnumCompanion")))
@interface PCCKotlinEnumCompanion : PCCBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) PCCKotlinEnumCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinArray")))
@interface PCCKotlinArray<T> : PCCBase
+ (instancetype)arrayWithSize:(int32_t)size init:(T _Nullable (^)(PCCInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (T _Nullable)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (id<PCCKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(T _Nullable)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((swift_name("KotlinIterator")))
@protocol PCCKotlinIterator
@required
- (BOOL)hasNext __attribute__((swift_name("hasNext()")));
- (id _Nullable)next __attribute__((swift_name("next()")));
@end

#pragma pop_macro("_Nullable_result")
#pragma clang diagnostic pop
NS_ASSUME_NONNULL_END
