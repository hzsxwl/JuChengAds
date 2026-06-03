#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JuChengRequest;
@protocol JuChengSplashAdDelegate <NSObject>
@optional
-(void) onSplashAdShowed;
-(void) onSplashAdShowFailed:(NSString *) placementId error:(NSError *)error;
-(void) onSplashAdLoaded:(NSString *) placementId;
-(void) onSplashAdLoadFailed:(NSString *) placementId error:(NSError *)error;
-(void) onSplashAdClicked;
-(void) onSplashAdClosed;
-(void) onSplashAdSkiped;

@end

@interface JuChengSplash : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<JuChengSplashAdDelegate> delegate;
@property (nonatomic, weak) UIViewController *rootViewController;

- (instancetype)initWithRequest:(JuChengRequest *)request
                              extra:(NSDictionary * _Nullable)extra;
- (instancetype)initWithRequest:(JuChengRequest *)request;
- (BOOL)isAdReady;
-(void)loadAndShowAd;
- (void)loadAd;
- (void)showAd:(UIWindow *)window;
@end
