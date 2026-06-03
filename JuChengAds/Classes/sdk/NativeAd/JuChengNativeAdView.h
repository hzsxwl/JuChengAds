//
//  JuChengNativeAdView.h
//  JuChengAds-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JuChengNativeAdView;
@class JuChengNativeAd;
@protocol JuChengNativeAdViewDelegate <NSObject>
@optional
- (void)nativeExpressAdViewRenderSuccess:(JuChengNativeAdView *)nativeExpressAdView;
- (void)nativeExpressAdViewRenderFail:(NSError *)error;
- (void)nativeAdViewWillExpose;
- (void)nativeAdViewDidClick;
- (void)dislikeWithReason:(NSString *) reason;

@end
@interface JuChengNativeAdView : NSObject
+ (instancetype) initAdView;

@property(nonatomic) CGRect frame;
@property (nonatomic, weak) id<JuChengNativeAdViewDelegate> delegate;
@property (nonatomic, weak) UIViewController *viewController;
- (void)refreshData:(JuChengNativeAd *)nativeAd;
- (UIView *)getView;
@end
